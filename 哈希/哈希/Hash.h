#pragma once
#include<iostream>
#include<utility>
#include<vector>
#include<algorithm>
#include<string>

template<class K>
struct myhash
{
	size_t operator()(const K& key)
	{
		return (size_t)key;
	}
};

template<>
struct myhash<std::string>
{
	size_t operator()(const std::string& s)
	{
		size_t hash = 0;
		for (auto ch : s)
		{
			hash += ch;
			hash *= 131;
		}
		
		return hash;
	}
};

template<class K>
struct myequal_to
{
	bool operator()(const K& lhs, const K& rhs) const
	{
		return lhs == rhs;
	}
};


namespace open_address
{
	enum State
	{
		EXIST,
		EMPTY,
		DELETE
	};

	template<class K, class V>
	struct HashDate
	{
		std::pair<K, V> _kv;
		State _state = EMPTY;
	};

	template<class K, class V, class Hash = myhash<K>, class Pred = myequal_to<K>>
	class HashTable
	{
		typedef HashDate<K, V> Date;
	public:
		inline unsigned long __stl_next_prime(unsigned long n)
		{
			static const int __stl_num_primes = 28;
			static const unsigned long __stl_prime_list[__stl_num_primes] =
			{   53, 97, 193, 389, 769,
                1543, 3079, 6151, 12289, 24593,
                49157, 98317, 196613, 393241, 786433,
                1572869, 3145739, 6291469, 12582917, 25165843,
                50331653, 100663319, 201326611, 402653189, 805306457,
                1610612741, 3221225473, 4294967291
			};
			const unsigned long* first = __stl_prime_list;
			const unsigned long* last = __stl_prime_list + __stl_num_primes;
			const unsigned long* pos = std::lower_bound(first, last, n);
			return pos == last ? *(last - 1) : *pos;
		}

		HashTable()
		{
			_tables.resize(__stl_next_prime(0));
		}

		float load_factor() const
		{
			return (float)_n / (float)(_tables.size());
		}

		bool Insert(const std::pair<K, V>& kv)
		{
			if (Find(kv.first)) return false;

			if (load_factor() > 0.7)
			{
				//扩容
				HashTable<K, V> _newtable;
				_newtable._tables.resize(__stl_next_prime(_tables.size() + 1));
				for (size_t i = 0; i < _tables.size(); i++)
				{
					if (_tables[i]._state == EXIST)
					{
						_newtable.Insert(_tables[i]._kv);
					}
				}

				_tables.swap(_newtable._tables);
			}

			Hash hash;
			size_t hash0 = hash(kv.first) % _tables.size();
			size_t hashi = hash0;
			for (int i = 0; _tables[hashi]._state == EXIST; i++)
			{
				hashi = (hash0 + i) % _tables.size();
			}

			_tables[hashi]._kv = kv;
			_tables[hashi]._state = EXIST;
			_n++;

			return true;
		}

		Date* Find(const K& key)
		{
			Hash hash;
			Pred equal;
			size_t hash0 = hash(key) % _tables.size();
			size_t hashi = hash0;
			for (int i = 0; _tables[hashi]._state != EMPTY; i++)
			{
				hashi = (hash0 + i) % _tables.size();
				if (_tables[hashi]._state == EXIST)
				{
					if (equal(_tables[hashi]._kv.first, key))
						return &_tables[hashi];
				}
			}

			return nullptr;
		}

		bool Erase(const K& key)
		{
			Date* ret = Find(key);
			if (ret)
			{
				ret->_state = DELETE;
				_n--;
				return true;
			}
			else  return false;
		}

	private:
		size_t _n = 0;   //哈希表中现有的数据个数
		std::vector<Date> _tables;  //动态数组存储哈希值
	};
}

namespace hash_bucket
{
	template<class K, class V>
	struct HashNode
	{
		std::pair<K, V> _kv;
		HashNode<K, V>* _next;

		HashNode(const std::pair<K, V>& kv)
			:_kv(kv),
			_next(nullptr)
		{}

	};

	template<class K, class V, class Hash = hash<K>, class Pred = equal_to<K>>
	class HashTable
	{
		typedef HashNode<K, V> Node;
	public:
		inline unsigned long __stl_next_prime(unsigned long n)
		{
			static const int __stl_num_primes = 28;
			static const unsigned long __stl_prime_list[__stl_num_primes] =
			{   53, 97, 193, 389, 769,
				1543, 3079, 6151, 12289, 24593,
				49157, 98317, 196613, 393241, 786433,
				1572869, 3145739, 6291469, 12582917, 25165843,
				50331653, 100663319, 201326611, 402653189, 805306457,
				1610612741, 3221225473, 4294967291
			};
			const unsigned long* first = __stl_prime_list;
			const unsigned long* last = __stl_prime_list + __stl_num_primes;
			const unsigned long* pos = std::lower_bound(first, last, n);
			return pos == last ? *(last - 1) : *pos;
		}

		HashTable()
		{
			_tables.resize(__stl_next_prime(0),nullptr);
		}

		~HashTable()
		{
			for (int i = 0; i < _tables.size(); i++)
			{
				Node* node = _tables[i];
				while (node)
				{
					Node* next = node->_next;
					delete node;
					node = next;
				}
				_tables[i] = nullptr;
			}
		}

		float load_factor() const
		{
			return (float)_n / (float)(_tables.size());
		}

		bool Insert(const std::pair<K, V>& kv)
		{
			if (Find(kv.first)) return false;

			if (load_factor() > 0.98)
			{
				//扩容
				HashTable<K, V> _newtable;
				_newtable._tables.resize(__stl_next_prime(_tables.size() + 1));
				Hash hash;
				for (int i = 0; i < _tables.size(); i++)
				{
					Node* cur = _tables[i];
					while (cur)
					{
						Node* next = cur->_next;
						size_t hashi = hash(cur->_kv.first) % _newtable._tables.size();
						cur->_next = _newtable._tables[hashi];
						_newtable._tables[hashi] = cur;
						cur = next;
					}
					_tables[i] = nullptr;
				}
				_newtable._n = this->_n;
				_tables.swap(_newtable._tables);
			}

			Hash hash;
			size_t hashi = hash(kv.first) % _tables.size();
			Node* newnode = new Node(kv);
			newnode->_next = _tables[hashi];
			_tables[hashi] = newnode;
			_n++;

			return true;
		}

		Node* Find(const K& key)
		{
			Hash hash;
			Pred equal;
			size_t hashi = hash(key) % _tables.size();
			Node* cur = _tables[hashi];
			while (cur)
			{
				if (equal(cur->_kv.first, key))
				{
					return cur;
				}
				cur = cur->_next;
			}
			return nullptr;
		}

		bool Erase(const K& key)
		{
			Hash hash;
			Pred equal;
			size_t hashi = hash(key) % _tables.size();
			Node* cur = _tables[hashi];
			Node* prev = nullptr;
			while (cur)
			{
				if (equal(cur->_kv.first, key))
				{
					if (prev==nullptr)
					{
						_tables[hashi] = cur->_next;
					}
					else
					{
						prev->_next = cur->_next;
					}
					delete cur;
					--_n;
					return true;
				}
				prev = cur;
				cur = cur->_next;
			}
		}

	private:
		size_t _n = 0;
		std::vector<Node*> _tables;
	};
}