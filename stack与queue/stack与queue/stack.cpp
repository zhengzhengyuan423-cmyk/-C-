#include <iostream>
#include<vector>
#include"stack.h"
namespace DaYuanTongXue1
{
	void test_myst()
	{
		std::vector<int> v(2, 200);
		std::deque<int> d(3, 100);
		stack<char> p;
		stack<int> q(d);
		stack<int, std::vector<int>> m;
		stack<int, std::vector<int>> n(v);

		stack<int> st;
		st.push(9);
		st.push(7);
		st.push(100);
		st.push(8);

		std::cout << st.top() << ' ' << st.size() << std::endl;
		st.pop();
		st.pop();
		st.pop();
		std::cout << st.top() << ' ' << st.size() << std::endl;
		st.pop();

		if (st.empty()) std::cout << "¿ÕÁË";
	}
}

//int main()
//{
//	DaYuanTongXue::test_myst();
//}