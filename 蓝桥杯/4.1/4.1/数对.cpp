#include<bits/stdc++.h>
using namespace std;
const int N = 200010;
int main()
{
	int n, c;
	cin >> n >> c;
	vector<int>arr;
	for (int i = 0; i < n; i++)
	{
		int x;
		cin >> x;
		arr.push_back(x);
	}
	sort(arr.begin(), arr.end());
	int res = 0;
	for (int i = 0; i < n; i++)
	{
		int x = arr[i] + c;
		if (x > arr[n - 1]) continue;
		else
		{
			auto idx = lower_bound(arr.begin() + i, arr.end(), x) - arr.begin();
			while (arr[idx] == x)
			{
				res++;
				idx++;
			}
		}
	}
	cout << res;
	return 0;
}