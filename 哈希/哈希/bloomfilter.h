#pragma once
#include"bitset.h"

struct HashFuncBKDR
{		
	size_t operator()(const std::string& s)
	{
		size_t hash = 0;
		for (auto ch : s)
		{
			hash *= 31;
			hash += ch;
		}
		return hash;
	}
};

struct HashFuncAP
{
	size_t operator()(const std::string& s)
	{
		size_t hash = 0;
		for (size_t i = 0; i < s.size(); i++)
		{
			if ((i & 1) == 0)   // 偶数位字符
				hash ^= ((hash << 7) ^ (s[i]) ^ (hash >> 3));
			else                // 奇数位字符
				hash ^= (~((hash << 11) ^ (s[i]) ^ (hash >> 5)));
		}
		return hash;
	}
};

struct HashFuncDJB
{
	size_t operator()(const std::string& s)
	{
		size_t hash = 5381;
		for (auto ch : s)
		{
			hash = hash * 33 ^ ch;
		}
		return hash;
	}
};
namespace Bloomfilter
{
	template<size_t N, size_t X = 6, class K = std::string,
		class Hash1 = HashFuncBKDR,
		class Hash2 = HashFuncAP,
		class Hash3 = HashFuncDJB>
	class bloomfilter
	{
	public:
		void set(const K& key)
		{
			size_t bit1 = Hash1(key) % M;
			size_t bit2 = Hash2(key) % M;
			size_t bit3 = Hash3(key) % M;

			_bs.set(bit1);
			_bs.set(bit2);
			_bs.set(bit3);
		}

		bool test(const K& key)
		{
			size_t bit1 = Hash1(key) % M;
			size_t bit2 = Hash2(key) % M;
			size_t bit3 = Hash3(key) % M;

			if (!_bs.test(bit1))  return false;
			if (!_bs.test(bit2))  return false;
			if (!_bs.test(bit3))  return false;
			return true;
			// 存在误判(有可能3个位都是跟别人冲突的)
		}

		double getFalseProbability()
		{
			double p = pow((1.0 - pow(2.71, -3.0 / X)), 3.0);
			return p;
		}

	private:
		static const size_t M = X * N;
		Bitset::bitset<M> _bs;
	};
}


