#include"set.h"
#include"map.h"

void Test()
{
	DaYuanTongXue::set<int> s;
	s.insert(5);
	s.insert(1);
	s.insert(3);
	s.insert(2);
	s.insert(6);

	DaYuanTongXue::set<int>::iterator sit = s.begin();
	//*sit += 10;
	while (sit != s.end())
	{
		cout << *sit << " ";
		++sit;
	}
	cout << endl;

	for (auto& e : s)
	{
		cout << e << " ";
	}
	cout << endl;

	auto itt = s.cend();
	while (itt != s.cbegin())
	{
		--itt;
		cout << *itt << " ";
	}
	cout << endl;

	DaYuanTongXue::map<string, string> dict;
	dict.insert({ "sort", "排序" });
	dict.insert({ "left", "左边" });
	dict.insert({ "right", "右边" });

	dict["left"] = "左边，剩余";
	dict["insert"] = "插入";
	dict["string"];

	DaYuanTongXue::map<string, string>::iterator it = dict.begin();
	while (it != dict.end())
	{
		// 不能修改first，可以修改second
		//it->first += 'x';
		it->second += 'x';

		cout << it->first << ":" << it->second << endl;
		++it;
	}
	cout << endl;

	for (auto& kv : dict)
	{
		cout << kv.first << ":" << kv.second << endl;
	}
	cout << endl;

	dict["sort"].pop_back();
	auto it1 = dict.find("sort");
	if (it1 != dict.end()) {
		cout << "找到: " << it1->first << " = " << it1->second << endl;
	}

	auto it2 = dict.find("orange");
	if (it2 == dict.end()) {
		cout << "正确：未找到 orange" << endl;
	}
}

int main()
{
	Test();
	return 0;
}