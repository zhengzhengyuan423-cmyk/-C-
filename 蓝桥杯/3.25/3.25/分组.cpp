#include <bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin >> n;
	vector <int> arr;
	for (int i = 0; i < n; i++)
	{
		int t;
		cin >> t;
		arr.push_back(t);
	}
	sort(arr.begin(), arr.end());
	int minn = 1e9;
	int j = 0;
	for (int i = 0; i < n - 1; i++)
	{
		if (arr[i + 1] == arr[i] + 1)  continue;
		else
		{
			int res = arr[i] - arr[j] + 1;
			minn = min(minn, res);
			j = i + 1;
		}
	}
	cout << minn;
	return 0;
}