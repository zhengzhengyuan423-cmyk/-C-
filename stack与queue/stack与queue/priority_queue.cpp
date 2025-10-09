#include<iostream>
#include<vector>

#include"priority_queue.h"
using namespace DaYuanTongXue;
void test_myprqu()
{
	int arr[] = { 10,60,50,20 };

	priority_queue<int> first;
	priority_queue<int> second(arr, arr + 4);
	priority_queue<int, std::vector<int>, std::greater<int> > third(arr, arr + 4);

	priority_queue<int, std::vector<int>, Greater<int> > pq;
	pq.push(3);
	pq.push(199);
	pq.push(8);
	pq.push(1);
	pq.push(999);

	std::cout << pq.top() << ' ' << pq.size() << std::endl;
	pq.pop();
	pq.pop();
	pq.pop();
	pq.pop();
	std::cout << pq.top() << ' ' << pq.size() << std::endl;
	pq.pop();

	if (pq.empty()) std::cout << "¿ÕÁË";
}

//int main()
//{
//	test_myprqu();
//}