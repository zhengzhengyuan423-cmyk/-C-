#include <vector>
#include <iostream>
using namespace std;

void test1()
{
	vector<int> first;
	vector<int> second(4, 100);       //{100，100，100，100}                
	vector<int> third(second.begin() + 1, second.end());  //{100，100，100}
	vector<int> fourth(third);  //拷贝构造
	vector<int> fifth(10, 0);  //拷贝构造

	first = fifth;  //赋值重载

	for (auto it = first.begin(); it != first.end(); ++it)
	{
		cout << *it << " ";
	}

	for (auto e : fourth)
	{
		cout << e << " ";
	}
	cout << endl;


}

void test2()
{
	std::vector<int> v1(10, 3);
	v1.push_back(2025);
	v1[7] = 666;
	cout << v1.size() << endl;
	cout << v1.capacity() << endl;
	for (auto e : v1)
		cout << e << ' ';

	cout << endl;
	cout << v1.front() << endl;
	cout << v1.back() << endl;

	v1.pop_back();

	int arr[] = { 501,502,503 };
	v1.insert(v1.begin(), arr, arr + 3);

	for (auto e : v1)
		cout << e << ' ';
	cout << endl;

	vector<int> v2;
	vector<int>::iterator it = v2.insert(v2.begin(), 8);
	v2.insert(v2.begin() + 1, 5, 5);

	for (auto e : v2)
		cout << e << ' ';
	cout << endl;

	v1.erase(v1.begin() + 5);
	v1.erase(v1.begin(), v1.begin() + 3);
	//它的返回值是迭代器，返回后一个位置，如果不接受返回值就直接删除。

	for (auto e : v1)
		cout << e << ' ';
	cout << endl;

	if (!v2.empty())  cout << "ture!" << endl;
	v2.clear();
	if (!v2.empty())  cout << "ture!" << endl;
	else  cout << "false!" << endl;


}

void test3()
{
	vector<int> v = { 1, 2, 3 };  // size=3, capacity>=3
	cout << v.capacity() << endl;   //3

	// 情况1：n > 当前容量 → 重新分配内存
	v.reserve(20);  // 容量变为至少100，元素[1,2,3]不变
	cout << v.capacity() << endl;   //20

	// 情况2：n < 当前容量 → 什么都不做（C++标准规定）
	v.reserve(10);    // 无效果，容量不变
	cout << v.capacity() << endl;   //20

	v.insert(v.begin() + 2, 20, 1);
	cout << v.capacity() << endl;   //30

}

void test4()
{
	vector<int> v = { 1, 2, 3 };  // size=3
	v.resize(5);      // 变为[1,2,3,0,0]，size=5
	v.resize(3);      // 保持不变[1,2,3]
	v.resize(2);      // 变为[1,2]，最后一个元素被销毁
	v.resize(5, 99);  // 变为[1,2,3,99,99]
	v.resize(2, 99);  // 变为[1,2]，默认值参数被忽略
}

class Solution {
public:
	vector<vector<int>> generate(int numRows)
	{
		vector<vector<int>> v(numRows);
		for (int i = 0; i < numRows; i++) {
			v[i].resize(i + 1);
		}
		for (int i = 0; i < numRows; i++)
		{
			v[i][0] = v[i][i] = 1;
		}
		for (int i = 1; i < numRows; i++)
		{
			for (int a = 1; a < i - 1; a++)
				v[i][a] = v[i - 1][a] + v[i - 1][a - 1];
		}

		return v;
	}
};

void test5()
{
	vector<int> v(5, 3);
	auto it = v.begin();

	cout << *it << endl;
	v.reserve(50);
	cout << *it << endl;

}
