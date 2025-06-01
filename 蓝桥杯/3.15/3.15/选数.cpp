#include <bits/stdc++.h>
using namespace std;
int n, k, arr[30];
int cou;
int sum = 0;
bool isp(int x)
{
	if (x==1||x==2)       return false;
	for (int i = 2; i * i < x; i++)
	{
		if (x % i == 0)   return false;
	}
	return true;
}
int dfs(int x, int cur)
{
	if (x > k)
	{
		if (isp(sum)) cou++;
		return;
	}
	for (int i = cur; i < n; i++)
	{
		sum += arr[i];
		dfs(x+1,i+1);
		sum -= arr[i];
	}
}
int main()
{
	cin >> n >> k;
	for (int i = 0; i < n; i++)
		cin >> arr[i];
	dfs(1, 0);
	cout << cou;
	return 0;
}