#include<bits/stdc++.h>
using namespace std;

#define N 210

int cou = 0, minn = 0x3f3f3f3f;
int mark[N];
int beg, tra, n;
int arr[N];
void dfs(int x)
{
	if (x == tra)
	{
		minn = min(minn, cou);
		return;
	}
	if (minn < cou) return;
	if (x + arr[x] <= n && cou + 1 < mark[x + arr[x]])
	{
		mark[x + arr[x]] = ++cou;
		dfs(x + arr[x]);
		cou--;
	}
	if (x - arr[x] >= 1 && cou + 1 < mark[x - arr[x]])
	{
		mark[x - arr[x]] = ++cou;
		dfs(x - arr[x]);
		cou--;
	}
}

int main()
{
	cin >> n >> beg >> tra;
	for (int i = 1; i <= n; i++)
		cin >> arr[i];
	memset(mark, 0x3f, sizeof mark);
	mark[beg] = 0;
	dfs(beg);
	if (beg == tra)           cout << 0;
	else
	{
		if (minn == 0x3f3f3f3f)  cout << -1;
		else                     cout << minn;
	}

	return 0;
}