#pragma once
#include"HSTable.h"
using namespace std;

template<class K, class Hash = myhash<K>, class Pred = myequal_to<K>>
class myunordered_set
{
public:
	struct SetOfT
	{
		const K& operator()(const K& key)
		{
			return key;
		}
	};

	typedef typename Hashtable<K, const K, SetOfT, Hash, Pred>::Iterator iterator;
	typedef typename Hashtable<K, const K, SetOfT, Hash, Pred>::ConstIterator const_iterator;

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

	pair<iterator, bool> insert(const K& key)
	{
		return _ht.Insert(key);
	}

	iterator find(const K& key)
	{
		return _ht.Find(key);
	}

	bool erase(const K& key)
	{
		return _ht.Erase(key);
	}
private:
	Hashtable<K, const K, SetOfT, Hash, Pred> _ht;
};
