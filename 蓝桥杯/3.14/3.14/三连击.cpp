#include<bits/stdc++.h>
using namespace std;
int path[10];
int st[10];
int a, b, c;
vector<vector<int>> res;
void dfs(int x)
{
	if (x == 9)
	{
		int p = path[1] * 100 + path[2] * 10 + path[3];
		int q = path[4] * 100 + path[5] * 10 + path[6];
		int l = path[7] * 100 + path[8] * 10 + path[9];
		if ((p * b == a * q) && (p * c == a * l))
		{
			res.push_back({ p,q,l });
			return;
		}
	}

	for (int i = 1; i <= 9; i++)
	{
		if(!st[i])
		{
			path[x] = i;
			st[i] = 1;
			dfs(x + 1);
			st[i] = 0;
		}
	}
}
int main()
{
	cin >> a >> b >> c;
	dfs(1);
	if (res.empty())
		cout << "No!!!";
	else
	{
		sort(res.begin(), res.end());
		for (int i = 0; i < res.size(); i++)
		{
			for (int j = 0; j < 3; j++)
			{
				printf("%d ", res[i][j]);
			}
			printf("\n");
		}
	}

	return 0;
}