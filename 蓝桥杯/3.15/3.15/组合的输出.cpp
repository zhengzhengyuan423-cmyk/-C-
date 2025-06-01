#include <bits/stdc++.h>
using namespace std;
int n, k;
int res[];
void dfs(int x, int cur)
{
	if (x > k)
	{
		for (int i = 1; i <= k; i++)
			cout << res[i];
		cout << endl;
	}
	for (int i = cur; i <= n; i++)
	{
		res[x] = i;
		dfs(x+1,cur+1);
	}
}
int main()
{
	cin >> n >> k;
	dfs(1, 1);
	return 0;
}