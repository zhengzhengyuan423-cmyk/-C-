#include<iostream>
#include"HSTable.h"
#include"myunordered_set.h"
#include"myunordered_map.h"
using namespace std;

void printset(myunordered_set<int>& s)
{
	myunordered_set<int>::iterator it = s.begin();
	for (auto e : s)
	{
		cout << e << " ";
	}
	cout << endl;
}

template<class K,class V>
void printmap(myunordered_map<K, V>& s)
{
	auto it = s.begin();
	for (auto e : s)
	{
		cout << e.first << " " << e.second << endl;
	}
	cout << endl;
}

void test_set()
{
	int a[] = { 3,11,86,7,88,82,1,881,5,6,7,6,4,3456,234,45689,2345,2344,456};
	myunordered_set<int> s;
	for (auto e : a)
	{
		s.insert(e);
	}
	myunordered_set<int>::const_iterator it = s.cbegin();
	while (it != s.end())
	{
		cout << *it << " ";
		++it;
	}
	cout << endl;

	auto p = s.find(881);
	cout << *p << " " << endl;

	s.erase(11);
	printset(s);
}

void test_map()
{
	myunordered_map<string, string> dict;
	dict.insert({ "sort", "ÅÅĞò" });
	dict.insert({ "×Ö·û´®", "string" });

	dict.insert({ "sort", "ÅÅĞò" });
	dict.insert({ "left", "×ó±ß" });
	dict.insert({ "right", "ÓÒ±ß" });

	auto itt = dict.cbegin();
	while (itt != dict.cend())
	{
		cout << (*itt).second << " ";
		++itt;
	}

	dict["left"] = "×ó±ß£¬Ê£Óà";
	dict["insert"] = "²åÈë";
	dict["string"];

	printmap(dict);

	auto p = dict.find("right");
	cout << (*p).second << " " << endl;

	myunordered_map<string, string>::iterator it = dict.begin();
	dict.erase("×Ö·û´®");
	while (it != dict.end())
	{
		it->second += 'x';
		cout << it->first << ":" << it->second << endl;
		++it;
	}
	cout << endl;
}
int main()
{
	test_set();
	test_map();
	return 0;
}