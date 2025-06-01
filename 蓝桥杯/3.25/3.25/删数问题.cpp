#include <bits/stdc++.h>
using namespace std;
int main()
{
	int T;
	cin >> T;
	while (T--)
	{
		string s;
		cin >> s;
		vector <int> a;
		for (int i = 0; i < s.size(); i++)  a.push_back(s[i] - '0');
		int k;
		cin >> k;
		if (k >= a.size()) 
		{
			cout << "0\n";
			continue;
		}
		stack <int> p;
		p.push(a[0]);
		for (int i = 1; i < a.size(); i++)
		{
			while (k && !p.empty() && p.top() > a[i])
			{
				p.pop();
				k--;
			}
			p.push(a[i]);
		}
		if (k > 0)
		{
			while (k)
			{
				p.pop();
				k--;
			}
		}
		vector <int> res;
		while (!p.empty()) 
		{
			res.push_back(p.top());
			p.pop();
		}
		while (res.size() > 1 && res.back() == 0)  res.pop_back();
		reverse(res.begin(), res.end());
		for (int i = 0; i < res.size(); i++) cout << res[i];

	//	// 直接正序构建结果
	//	string result;
	//	while (!p.empty()) {
	//		result += to_string(p.top());
	//		p.pop();
	//	}
	//	reverse(result.begin(), result.end());

	//	// 去除前导零
	//	result.erase(0, result.find_first_not_of('0'));

	//	// 处理全零情况
	//	if (result.empty()) result = "0";

	//	cout << result << "\n";
	}
	return 0;
}
