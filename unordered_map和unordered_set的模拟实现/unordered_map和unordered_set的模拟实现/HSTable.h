#pragma once
#include<string>
#include<vector>
using namespace std;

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


template<class T>
struct HashNode
{
	T _data;
	HashNode* _next;

	HashNode(const T& data)
		:_data(data),
		_next(nullptr)
	{ }
};


template<class K, class T, class KeyOfT, class Hash, class Pred>
class Hashtable;

template<class K, class T, class Ref, class Ptr, class KeyOfT, class Hash, class Pred>
struct HSIterator
{
	typedef HashNode<T> Node;
	typedef Hashtable<K, T, KeyOfT, Hash, Pred> HT;
	typedef HSIterator<K, T, Ref, Ptr, KeyOfT, Hash, Pred> Self;

	Node* _node;
	const HT* _ht;

	HSIterator(Node* node, const HT* ht)
		:_node(node)
		,_ht(ht)
	{}
	
	Ptr operator->()
	{
		return &(_node->_data);
	}

	Ref operator*()
	{
		return _node->_data;
	}

	bool operator!=(const Self& it)
	{
		return _node != it._node;
	}

	bool operator==(const Self& it)
	{
		return _node == it._node;
	}

	Self& operator++()
	{
		if (_node->_next)
		{
			_node = _node->_next;
		}
		else
		{
			KeyOfT kot;
			Hash hash;
			size_t hashi = hash(kot(_node->_data)) % _ht->_tables.size();
			hashi++;
			while (hashi < _ht->_tables.size())
			{
				if (_ht->_tables[hashi])
				{
					_node = _ht->_tables[hashi];
					break;
				}
				else hashi++;
			}
			if (hashi == _ht->_tables.size())
				_node = nullptr;

			return *this;
		}
	}
};

template<class K, class T, class KeyOfT, class Hash, class Pred>
class Hashtable
{
	template<class K, class T, class Ref, class Ptr, class KeyOfT, class Hash, class Pred>
	friend struct HSIterator;
public:
	typedef HashNode<T> Node;
	typedef HSIterator<K, T, T&, T*, KeyOfT, Hash, Pred> Iterator;
	typedef HSIterator<K, T, const T&, const T*, KeyOfT, Hash, Pred> ConstIterator;

	inline unsigned long __stl_next_prime(unsigned long n)
	{
		static const int __stl_num_primes = 28;
		static const unsigned long __stl_prime_list[__stl_num_primes] = {
			53, 97, 193, 389, 769,
			1543, 3079, 6151, 12289, 24593,
			49157, 98317, 196613, 393241, 786433,
			1572869, 3145739, 6291469, 12582917, 25165843,
			50331653, 100663319, 201326611, 402653189, 805306457,
			1610612741, 3221225473, 4294967291
		};
		const unsigned long* first = __stl_prime_list;
		const unsigned long* last = __stl_prime_list + __stl_num_primes;
		const unsigned long* pos = lower_bound(first, last, n);
		return pos == last ? *(last - 1) : *pos;
	}

	Hashtable()
		:_tables(__stl_next_prime(0))
		, _n(0)
	{}

	~Hashtable()
	{
		for (int i = 0; i < _tables.size(); i++)
		{
			Node* cur = _tables[i];
			while (cur)
			{
				Node* next = cur->_next;
				delete cur;
				cur = next;
			}
			_tables[i] = nullptr;
		}
	}

	Iterator Begin()
	{
		for (int i = 0; i < _tables.size(); i++)
		{
			if (_tables[i]) return Iterator(_tables[i], this);
		}
		return End();
	}

	Iterator End()
	{
		return Iterator(nullptr, this);
	}

	ConstIterator cEnd() const
	{
		return ConstIterator(nullptr, this);
	}

	ConstIterator cBegin() const
	{
		for (int i = 0; i < _tables.size(); i++)
		{
			if (_tables[i])  return ConstIterator(_tables[i], this);
		}
		return cEnd();
	}

	float load_factor() const
	{
		return (float)_n / (float)(_tables.size());
	}

	pair<Iterator, bool> Insert(const T& data)
	{
		KeyOfT kot;
		Iterator it = Find(kot(data));
		if (it != End())
			return { it, false };

		if (load_factor() > 0.98)
		{
			vector<Node*> newtables;
			newtables.resize(__stl_next_prime(_tables.size() + 1));
			Hash hash;
			for (int i = 0; i < _tables.size(); i++)
			{
				Node* cur = _tables[i];
				while (cur)
				{
					Node* next = cur->_next;
					size_t hashi = hash(kot(cur->_data)) % newtables.size();
					cur->_next = newtables[hashi];
					newtables[hashi] = cur;
					cur = next;
				}
			}
			_tables.swap(newtables);
		}
		Hash hash;
		size_t hashi = hash(kot(data)) % _tables.size();
		Node* newnode = new Node(data);
		newnode->_next = _tables[hashi];
		_tables[hashi] = newnode;

		return { Iterator(newnode, this), true };
	}

	Iterator Find(const K& key)
	{
		KeyOfT kot;
		Hash hash;
		Pred equal;
		size_t hashi = hash(key) % _tables.size();
		Node* cur = _tables[hashi];
		while (cur)
		{
			if (equal(kot(cur->_data), key))
				return Iterator(cur, this);
			else cur = cur->_next;
		}
		return End();
	}

	bool Erase(const K& key)
	{
		KeyOfT kot;
		Hash hash;
		Pred equal;
		size_t hashi = hash(key) % _tables.size();
		Node* cur = _tables[hashi];
		Node* prev = nullptr;
		while (cur)
		{
			if (equal(kot(cur->_data), key))
			{
				if (prev == nullptr)
					_tables[hashi] = cur->_next;
				else
					prev->_next = cur->_next;

				delete cur;
				_n--;
				return true;
			}
			else
			{
				prev = cur;
				cur = cur->_next;
			}
		}
		return false;
	}

private:
	std::vector<Node*> _tables;
	size_t _n;
};