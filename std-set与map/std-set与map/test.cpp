#include<iostream>
#include<set>
#include<map>
#include<unordered_set>
#include<unordered_map>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;

void test1()
{
	// 1. 默认构造：创建一个空的set
	std::set<int> s1;

	// 2. 迭代器范围构造：用 [first, last) 区间内的元素构造
	std::vector<int> v = { 5, 2, 3, 2, 5 };
	std::set<int> s2(v.begin(), v.end()); // s2: {2, 3, 5} (自动去重排序)

	// 3. 拷贝构造：用一个set初始化另一个
	std::set<int> s3(s2); 

	// 4. 初始化列表构造 (C++11)
	std::set<int> s4 = { 1, 4, 2, 1, 3 }; // s4: {1, 2, 3, 4}

	// 正向迭代器 (顺序为排序后的顺序：1, 2, 3, 4)
	for (auto it = s4.begin(); it != s4.end(); ++it) {
		std::cout << *it << " "; // 可以读 *it
		// *it = 10; // 错误！不能修改
	}

	for (const auto& val : s4) {
		std::cout << val << " ";
	}

	// 反向迭代器 (顺序为 4, 3, 2, 1)
	for (auto rit = s4.rbegin(); rit != s4.rend(); ++rit) {
		std::cout << *rit << " ";
	}
}

void test2()
{
	set<int> s;

	// 1. 插入单个值，返回 pair<iterator, bool>
	auto ret = s.insert(5);

	// 2. 插入一个迭代器范围
	std::vector<int> v = { 2, 7, 2, 3 };
	s.insert(v.begin(), v.end());

	// 3. 使用初始化列表插入 
	s.insert({ 8, 1, 6 });

	for (const auto& val : s) {
		cout << val << " ";
	}

	cout << endl << s.size() << endl;

	auto it = s.find(3);
	// 1. 通过迭代器位置删除
	if (it != s.end()) 
		s.erase(it); // 删除元素 3

	// 2. 通过值删除，返回删除的元素个数 (对于set，只能是0或1)
	size_t count = s.erase(2); 

	// 3. 删除一个迭代器范围 [first, last)
	s.erase(s.begin(), ++s.begin()); // 删除前两个元素

	for (const auto& val : s) {
		cout << val << " ";
	}

	s.clear();
	cout << endl << s.empty() << endl;
}

void test3()
{
	set<int> s = { 10, 20, 30, 40 };
	auto it_low = s.lower_bound(30);  //30
	auto it_up = s.upper_bound(25);   //30
	auto it_up2 = s.upper_bound(30);  //40
	if (s.count(20) == 1) {
		cout << "Element 220 exists." << endl;
	}
}

void test4()
{
	// 1. 默认构造
	std::map<std::string, int> m1;

	// 2. 迭代器范围构造 (迭代器必须指向pair对象)
	std::vector<pair<string, int>> v = { {"apple", 1}, {"banana", 2} };
	std::map<string, int> m2(v.begin(), v.end());

	// 3. 拷贝构造
	std::map<string, int> m3(m2);

	// 4. 初始化列表构造 (C++11)
	std::map<string, int> m4{ { "apple", 1 }, { "banana", 2 }, { "cherry", 3 } };
	//千万不能写成 ({},{},..)
	//std::map<std::string, int> m4 = { {"apple", 1}, {"banana", 2}, {"cherry", 3} };

	std::map<std::string, int> m = { {"apple", 1}, {"banana", 2}, {"cherry", 3} };

	// 正向迭代器 (按键排序: apple, banana, cherry)
	for (auto it = m.begin(); it != m.end(); ++it) {
		std::cout << it->first << ": " << it->second << std::endl;
		// it->first 是 const，不能修改
		// it->second 可以修改
	}

	for (const auto& kv : m) {
		std::cout << kv.first << ": " << kv.second << std::endl;
	}

	// 反向迭代器 (cherry, banana, apple)
	for (auto rit = m.rbegin(); rit != m.rend(); ++rit) {
		std::cout << rit->first << ": " << rit->second << std::endl;
	}
}

void test5()
{
	map<string, int> m;

	// 1. 插入单个pair，返回 pair<iterator, bool>
	auto ret = m.insert({ "apple", 1 });
	// ret.second 为true表示插入成功，false表示key已存在

	// 2. 插入迭代器范围
	vector<pair<std::string, int>> v = { {"date", 4}, {"elderberry", 5} };
	m.insert(v.begin(), v.end());

	// 3. 使用初始化列表
	m.insert({ {"fig", 6}, {"grape", 7} });

	auto it = m.find("b");
	// 1. 通过迭代器位置删除
	if (it != m.end()) 
		m.erase(it); // 删除 "b"

	// 2. 通过key删除，返回删除的元素个数 (0或1)
	size_t count = m.erase("c"); 

	// 3. 删除迭代器范围
	m.erase(m.begin(), m.begin()++); // 删除前两个元素

	cout << m.size();
	m.clear();
	cout << endl << m.empty() << endl;
}

void test6()
{
	map<string, int> m;
	// 1. 插入新元素 (key不存在时)
	m["apple"] = 5; // 插入 {"apple", 5}
	// 2. 修改现有元素 (key存在时)
	m["apple"] = 10; // 修改为 {"apple", 10}
	// 3. 查找/访问元素
	std::cout << m["apple"] << std::endl; // 输出: 10
	// 4. 注意：如果key不存在，operator[]会插入该key，并用默认值初始化value
	std::cout << m["banana"] << std::endl; // 自动插入 {"banana", 0}
}
void test7()
{
	map<string, int> m1 = { {"apple", 1} };
	if (m1.count("apple") == 1) 
		cout << "Key exists" << endl;
	map<string, int> m2 = { {"apple", 1}, {"banana", 2}, {"cherry", 3} };
	auto it1 = m2.lower_bound("b");
	// it1 指向 "banana" (第一个 >= "b" 的元素)
	map<string, int> m3 = { {"apple", 1}, {"banana", 2}, {"cherry", 3} };
	auto it2 = m3.upper_bound("b");
	// it2 指向 "cherry" (第一个 > "b" 的元素)
}

void test_pair()
{
		// 1. 默认构造 - 成员使用默认值
		std::pair<int, std::string> p1;

		// 2. 直接值构造
		std::pair<int, std::string> p2(42, "hello");
		std::cout <<  p2.first << ", \"" << p2.second << "\")" << std::endl;

		// 3. 拷贝构造
		std::pair<int, std::string> p3(p2);
		std::cout << p3.first << ", \"" << p3.second << "\")" << std::endl;

		// 4. 使用 make_pair (自动类型推导)
		auto p6 = std::make_pair(123, "auto deduction");
		std::cout << p6.first << ", \"" << p6.second << "\")" << std::endl;

		// 5. 统一初始化 (C++11)
		std::pair<int, std::string> p7{ 999, "uniform init" };
		std::cout << p7.first << ", \"" << p7.second << "\")" << std::endl;

		// 6. 赋值初始化
		std::pair<int, std::string> p8 = { 888, "assignment init" };
		std::cout << p8.first << ", \"" << p8.second << "\")" << std::endl;
}

void test8()
{
	unordered_set<int> us = { 1, 2, 3, 4, 5, 10, 15 };
	//bucket_count() - 返回桶的数量
	cout << "桶的数量: " << us.bucket_count() << endl;

	// bucket_size(n) - 返回指定桶中的元素数量
	for (size_t i = 0; i < us.bucket_count(); ++i) 
		cout << "桶 " << i << " 有 " << us.bucket_size(i) << " 个元素" << endl;

	//bucket - 查找元素所在的桶索引
	for (int value : us) 
	{
		size_t bucket_idx = us.bucket(value);
		cout << "元素 " << value << " 在桶 " << bucket_idx << endl;
	}

	//load_factor - 返回负载因子    负载因子 = 元素数量 / 桶数量
	cout << "负载因子: " << us.load_factor() << endl;

	//rehash - 直接设置桶的数量
	us.rehash(20);
	cout << us.bucket_count() << endl;  

	//reserve - 预留容量（一般用这个）
	us.reserve(1000);  // 预期要插入1000个元素，提前预留空间
	std::cout << "预留后桶数量: " << us.bucket_count() << endl;

	//他们都会略大于给的数据
}

class a
{
public:
	bool operator()(int x, int y)
	{
		return x < y;
	}
};

class b
{
public:
	bool operator()(int x, int y)
	{
		return x > y;
	}
};


class c
{
public:
	bool operator()(int x, int y)
	{
		return y < x;
	}
};

class d
{
public:
	bool operator()(int x, int y)
	{
		return y > x;
	}
};

int main()
{
	int myints[] = { 32,71,12,45,26,80,53,33 };
	std::vector<int> myvector(myints, myints + 8);
	sort(myvector.begin(), myvector.end(),c());
	for (auto e : myvector)
	{
		cout << e << ' ';
	}
	return 0;
}

