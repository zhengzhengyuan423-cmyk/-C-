#include "list.h"

namespace DaYuanTongXue
{
	void test()
	{
		list<int> a;
		list<int> b(3, 4);
		list<int> c({ 1,2,3,4,5 });
		list<int> d(c.begin(), c.end());
		for (auto it = c.begin(); it != c.end(); it++)
		{
			std::cout << *it << ' ';
		}
		std::cout << std::endl;

		for (auto e : d)  std::cout << e << ' ';
		std::cout << std::endl;

		list<int>e(b);
		a = c;
		print_container(e);

		a.push_back(9);
		a.push_front(8);
		print_container(a);

		a.pop_back();
		a.pop_front();
		print_container(a);

		e.insert(e.begin()++, 666);
		e.erase(--e.end());
		print_container(e);

		std::cout << e.size() << std::endl;
		e.clear();
		if (e.empty()) std::cout << "¿ÕÁË";
	}

}

int main()
{
	DaYuanTongXue::test();

	return 0;
}