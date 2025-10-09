#pragma once
#include<deque>
namespace DaYuanTongXue1
{
	template<class T, class Container = std::deque<T>>
	class stack
	{
	public:
		stack() = default;

		//explicit防止构造函数的隐式转换，避免意外的类型转换
		explicit stack(const Container& cont)
			: _con(cont) 
		{}

		void push(const T& x)
		{
			_con.push_back(x);
		}

		void pop()
		{
			_con.pop_back();
		}

		const T& top() const
		{
			return _con.back();
		}

		size_t size() const
		{
			return _con.size();
		}

		bool empty() const
		{
			return _con.empty();
		}

	private:
		Container _con;
	};
}

