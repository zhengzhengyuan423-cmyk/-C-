#include<bits/stdc++.h>
using namespace std;
int sum;
vector <int> res;
int st[10];
void dfs(int x, int y)
{
	if (sum == y && res.size() > 1)
	{
		for (int i = 0; i < res.size(); i++)
		{
			printf("%d", res[i]);
		}
		return;
	}
	for (int i = 1; i < y; i++)
	{
		if (!st[i])
		{
			res[x]
		}
	}
}