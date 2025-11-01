#pragma once
#include"RBTree.h"

namespace DaYuanTongXue
{
	template<class K, class V>
	class map
	{
		struct MapOfK
		{
			const K& operator()(const pair<K, V>& date)
			{
				return date.first;
			}
		};
	public:
		typedef typename RBTree<K, pair<const K, V>, MapOfK>::Iterator iterator;
		typedef typename RBTree<K, pair<const K, V>, MapOfK>::ConstIterator const_iterator;
		iterator begin()
		{
			return _t.Begin();
		}
		iterator end()
		{
			return _t.End();
		}
		const_iterator cbegin() const
		{
			return _t.CBegin();
		}
		const_iterator cend() const
		{
			return _t.CEnd();
		}

		pair<iterator, bool> insert(const pair<K, V>& date)
		{
			return _t.insert(date);
		}

		iterator find(const K& date)
		{
			return _t.Find(date);
		}

		V& operator[](const K& key)
		{
			pair<iterator, bool> ret = _t.insert({ key, V() });
			return ret.first->second;
		}
	private:
		RBTree<K, pair<const K, V>, MapOfK> _t;
	};
}