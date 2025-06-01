#include<bits/stdc++.h>
using namespace std;
const int N = 100000;
int main()
{
	int n, m;
	cin >> n >> m;
	vector<int>school(n);
	for (int i = 0; i < n; i++)     cin >> school[i];
	sort(school.begin(), school.end());
	int guess[N];
	for (int i = 0; i < m; i++)     cin >> guess[i];
	long int sum = 0;
	for (int i = 0; i < m; i++)
	{
		if (guess[i] < school[0])
		{
			sum += school[0] - guess[i];
			continue;
		}
		if (guess[i] > school[n - 1])
		{
			sum += guess[i] - school[n - 1];
			continue;
		}
		auto it = lower_bound(school.begin(), school.end(), guess[i]);
		if (it != school.end())
		{
			int idx = it - school.begin();
			int x = school[idx] - guess[i];
			int y = guess[i] - school[idx - 1];
			sum += min(x, y);
		}
	}
	cout << sum;

	return 0;
}