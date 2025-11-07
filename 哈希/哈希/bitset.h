#pragma once
#include<iostream>
#include<utility>
#include<vector>
#include<algorithm>
#include<string>

namespace Bitset
{
	template<size_t N>
	class bitset
	{
	public:
		bitset()
		{
			_bs.resize(N / 32 + 1, 0);
		}
		void set(size_t x)
		{
			int j = x / 32;
			int i = x % 32;

			_bs[j] |= (1 << i);
		}

		void reset(size_t x)
		{
			int j = x / 32;
			int i = x % 32;

			_bs[j] &= ~(1 << i);
		}

		bool test(size_t x)
		{
			int j = x / 32;
			int i = x % 32;

			if (_bs[j] & (1 << i))  return true;
			else  return false;
		}

	private:
		std::vector<int> _bs;
	};


	template<size_t N>
	class Twobitset
	{
	public:
		void set(size_t x)
		{
			if (!_bs1.test(x) && !_bs2.test(x))
			{
				_bs1.set(x);
			}
			else if (_bs1.test(x) && !_bs2.test(x))
			{
				_bs1.reset(x);
				_bs2.set(x);
			}
			else if (!_bs1.test(x) && _bs2.test(x))
			{
				_bs1.set(x);
			}
			else return;
		}

		int getcount(size_t x)
		{
			if (!_bs1.test(x) && !_bs2.test(x))
			{
				return 0;
			}
			else if (_bs1.test(x) && !_bs2.test(x))
			{
				return 1;
			}
			else if (!_bs1.test(x) && _bs2.test(x))
			{
				return 2;
			}
			else return 3;
		}
	private:
		bitset<N> _bs1;
		bitset<N> _bs2;
	};
}