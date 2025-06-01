#include <bits/stdc++.h>
using namespace std;
bool cmp(pair<int, int> a, pair<int, int> b)
{
	if (a.second != b.second)
		return a.second < b.second;
	return a.first > b.first;
}
int main()
{
	vector<int> arr1;
	vector<int> arr2(100);
	vector<int> arr3(100, 1); //长度100，初值为1
	
	vector<vector<int>> arr4(5, vector<int>());  //二维数组有5行
	vector<vector<int>> arr5(5, vector<int>(4, 100));//4*5,初值100

	arr1.push_back(66);
	arr1.push_back(88);
	arr4[2].push_back(8);
	arr4[2].push_back(69);
	for (int i = 0; i < arr1.size(); i++)
	{
		cout << arr1[i] << endl;
	}
	arr1.pop_back();
	for (int i = 0; i < arr1.size(); i++)
	{
		cout << arr1[i] << endl;
	}
	 cout << arr1.empty() << endl;
	 arr1.pop_back();
	 cout << arr1.empty() << endl;
	 arr4.clear();
	 cout << arr1.empty() << endl;
	 arr2.resize(5, 8);
	 for (int i = 0; i < arr2.size(); i++)
	 {
		 cout << arr2[i] << endl;
	 }


	 //栈
	 stack<int> p;
	 p.push(2);
	 p.push(4);
	 int c = p.top();
	 p.pop();
	 int d=p.empty();
	 cout << c, d;

	 //队列
	 queue<int> q;
	 q.push(2);
	 q.push(4);
	 q.push(1);
	 int a = q.front();
	 int b = q.back();
	 q.pop();
	 cout << a, b;


	 //优先队列(堆)
	 priority_queue<int> o1;
	 priority_queue<int, vector<int>, greater<int>> o2;

	 //集合
	 set<int> st1;               // 储存int的集合（从小到大）
	 set<int, greater<int>> st2; // 储存int的集合（从大到小）

	 //算法
	 int aa = 2;
	 int bb = 4;
	 swap(aa, bb);
	 cout << aa, bb;
	 //默认排序从小到大
	 vector<int> arr{ 1, 9, 1, 9, 8, 1, 0 };
	 sort(arr.begin(), arr.end());
	 // arr = [0, 1, 1, 1, 8, 9, 9]
	 //如果要从大到小，则需要传比较器进去。

     vector<int> arra{ 1, 9, 1, 9, 8, 1, 0 };
	 sort(arra.begin(), arra.end(), greater<int>());
	 // arr = [9, 9, 8, 1, 1, 1, 0]
   	 vector<pair<int, int>> arrb{ {1, 9}, {2, 9}, {8, 1}, {0, 0} };
	 sort(arrb.begin(), arrb.end(), cmp);
	 // arr = [(0, 0), (8, 1), (2, 9), (1, 9)]
	 int w[5] = { 7,5,6,2,78 };
	 sort(w,w+5, greater<int>());
	 for (int i = 0; i < 5; i++)
	 {
		 cout << w[i] << endl;
	 }

	
	 int idx;
	 vector<int> arr{ 0, 1, 1, 1, 8, 9, 9 };
	 idx = lower_bound(arr.begin(), arr.end(), 7) - arr.begin(); // 4(>=)
	 idx = lower_bound(arr.begin(), arr.end(), 8) - arr.begin(); // 4
	 idx = upper_bound(arr.begin(), arr.end(), 7) - arr.begin(); // 4(>)
	 idx = upper_bound(arr.begin(), arr.end(), 8) - arr.begin(); // 5
}