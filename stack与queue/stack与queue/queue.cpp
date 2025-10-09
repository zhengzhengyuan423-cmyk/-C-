#include <iostream>
#include<vector>
#include"queue.h"

namespace DaYuanTongXue2
{
	void test_myqu()
	{
		std::vector<int> v(2, 200);
		std::deque<int> d(3, 100);
		queue<char> p;
		queue<int> q(d);
		queue<int, std::vector<int>> m;
		queue<int, std::vector<int>> n(v);

		queue<int> qu;
		qu.push(9);
		qu.push(7);
		qu.push(100);
		qu.push(8);

		std::cout << qu.front() << ' ' << qu.back() << ' ' << qu.size() << std::endl;
		qu.pop();
		qu.pop();
		qu.pop();
		std::cout << qu.front() << ' ' << qu.back() << ' ' << qu.size() << std::endl;
		qu.pop();

		if (qu.empty()) std::cout << "¿ÕÁË";
	}
}

//int main()
//{
//	DaYuanTongXue2::test_myqu();
//}