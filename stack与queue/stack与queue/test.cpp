#include <queue>
#include <stack>
#include <vector>
#include <deque>
#include <list>
#include <iostream>
using namespace std;

void test_stack()
{
	vector<int> v(2, 200);
	deque<int> d (3, 100);
	stack<char> p;
	stack<int> q(d);
	stack<int, vector<int>> m;
	stack<int, vector<int>> n(v);

	stack<int> st;
	st.push(9);
	st.push(7);
	st.push(100);
	st.push(8);

	cout << st.top() << ' ' << st.size() << endl;
	st.pop();
	cout << st.top() << ' ' << st.size() << endl;
	st.pop();
	cout << st.top() << ' ' << st.size() << endl;
	st.pop();
	cout << st.top() << ' ' << st.size() << endl;
	st.pop();

	if (st.empty()) cout << "空了";
}
void test_queue()
{
	vector<int> v(2, 200);
	deque<int> d(3, 100);
	queue<char> p;
	queue<int> q(d);
	queue<int, vector<int>> m;
	queue<int, vector<int>> n(v);

	queue<int> qu;
	qu.push(9);
	qu.push(7);
	qu.push(100);
	cout << qu.front() << ' ' << qu.back() << ' ' << qu.size() << endl;
	qu.pop();
	qu.push(8);
	cout << qu.front() << ' ' << qu.back() << ' ' << qu.size() << endl;
	qu.pop();
	cout << qu.front() << ' ' << qu.back() << ' ' << qu.size() << endl;
	qu.pop();
	cout << qu.front() << ' ' << qu.back() << ' ' << qu.size() << endl;
	qu.pop();

	if (qu.empty()) cout << "空了";
}

void test_priority_queue()
{
	int arr[] = { 10,60,50,20 };

	priority_queue<int> first;
	priority_queue<int> second(arr, arr + 4);
	priority_queue<int, vector<int>, greater<int> > third(arr, arr + 4);

	priority_queue<int> pq;
	pq.push(3);
	pq.push(199);
	pq.push(8);
	pq.push(1);
	pq.push(999);

	cout << pq.top() << ' ' << pq.size() << endl;
	pq.pop();
	cout << pq.top() << ' ' << pq.size() << endl;
	pq.pop();
	cout << pq.top() << ' ' << pq.size() << endl;
	pq.pop();
	cout << pq.top() << ' ' << pq.size() << endl;
	pq.pop();
	cout << pq.top() << ' ' << pq.size() << endl;
	pq.pop();

	if (pq.empty()) cout << "空了";
}

//// 最简单的仿函数
//class Add
//{
//public:
//	int operator()(int a, int b) const
//	{
//		return a + b;
//	}
//};
//
//int main() {
//	Add adder;  // 创建仿函数对象
//	int result = adder(5, 3);  // 像函数一样调用
//	cout << "5 + 3 = " << result << endl;  // 8
//
//	// 也可以临时创建对象调用
//	cout << "10 + 20 = " << Add()(10, 20) << endl;  // 30
//
//	return 0;
//}
//int main()
//{
//	test_prqu();
//}
template<class T>
class Less
{
public:
	bool operator()(const T& x, const T& y)
	{
		return x < y;
	}
};

template<class T>
class Greater
{
public:
	bool operator()(const T& x, const T& y)
	{
		return x > y;
	}
};

template<class Compare>
void BubbleSort(int* a, int n, Compare com)
{
	for (int j = 0; j < n; j++)
	{
		int flag = 0;
		for (int i = 1; i < n - j; i++)
		{
			//if (a[i] < a[i - 1])
			if (com(a[i], a[i - 1]))
			{
				swap(a[i - 1], a[i]);
				flag = 1;
			}
		}

		if (flag == 0)
		{
			break;
		}
	}
}

void test_bubbleSort()
{
	int a[] = { 9,1,2,5,7,4,6,3 };
	BubbleSort(a, 8, Less<int>());
	BubbleSort(a, 8, Greater<int>());

	plus<int> add;
	cout << "plus<int>: 5 + 3 = " << add(5, 3) << endl;

	greater<int> gt;
	cout << "greater<int>: 5 > 3 = " << gt(5, 3) << endl;

}

int main()
{
	queue<int,list<int>> a;
	priority_queue<int, list<int>> b;
	stack<int, list<int>> c;

	a.push(100);
	c.push(100);

}