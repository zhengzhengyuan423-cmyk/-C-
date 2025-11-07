#pragma once
#include"HSTable.h"
using namespace std;

template<class K, class V, class Hash = myhash<K>, class Pred = myequal_to<K>>
class myunordered_map
{
public:
	struct MapOfT
	{
		const K& operator()(const pair<K,V>& kv)
		{
			return kv.first;
		}
	};

	typedef typename Hashtable<K, pair<const K, V>, MapOfT, Hash, Pred>::Iterator iterator;
	typedef typename Hashtable<K, pair<const K, V>, MapOfT, Hash, Pred>::ConstIterator const_iterator;

	iterator begin()
	{
		return _ht.Begin();
	}
	iterator end()
	{
		return _ht.End();
	}

	const_iterator cbegin() const
	{
		return _ht.cBegin();
	}
	const_iterator cend() const
	{
		return _ht.cEnd();
	}

	pair<iterator, bool> insert(const pair<const K, V>& kv)
	{
		return _ht.Insert(kv);
	}

	iterator find(const K& key)
	{
		return _ht.Find(key);
	}

	bool erase(const K& key)
	{
		return _ht.Erase(key);
	}

	V& operator[](const K& key)
	{
		pair<iterator, bool> ret = insert({ key, V() });
		return ret.first->second;
	}

private:
	Hashtable<K, pair<const K, V>, MapOfT, Hash, Pred> _ht;
};
