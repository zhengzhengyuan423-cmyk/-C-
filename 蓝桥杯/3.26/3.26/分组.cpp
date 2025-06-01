#include <bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin >> n;
	vector<int>arr;
	for (int i = 0; i < n; i++)
	{
		int t;
		cin >> t;
		arr.push_back(t);
	}
	map <int, priority_queue<int, vector<int>, greater<int>>> p;
	for (int i = 0; i < n; i++)
	{
		int num = arr[i];
		if (p.find(num - 1) != p.end() && !p.empty())
		{
			int temp = p[num - 1].top();
			p[num - 1].pop();
			p[num].push(temp + 1);
		}
		else
		{
			p[num].push(1);
		}
	}
	int res = 1e9;
	for (int i = 0; i < n; i++)
	{
		if(!p[arr[i]].empty())
		res = min(res, p[arr[i]].top());
	}
	cout << res;
	return 0;
}