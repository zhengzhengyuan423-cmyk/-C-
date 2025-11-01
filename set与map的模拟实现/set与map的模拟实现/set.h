#pragma once
#include"RBTree.h"

namespace DaYuanTongXue
{
	template<class K>
	class set
	{
		struct SetOfK
		{
			const K& operator()(const K& date)
			{
				return date;
			}
		};
	public:
		typedef typename RBTree<K, const K, SetOfK>::Iterator iterator;
		typedef typename RBTree<K, const K, SetOfK>::ConstIterator const_iterator;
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
		pair<iterator, bool> insert(const K& date)
		{
			return _t.insert(date);
		}
		iterator find(const K& date)
		{
			return _t.Find(date);
		}
	private:
		RBTree<K, const K, SetOfK> _t;
	};
}