#include<bits/stdc++.h>
using namespace std;
int res[15];
int n;
int cou;
vector<vector<int>> temp;
void dfs(int x)
{
	if (x > 10)
	{
		int sum = 0;
		for (int i = 1; i <= 10; i++)
		{
			sum += res[i];
		}
		if (sum == n)
		{
			cou++;
			for (int i = 1; i <= 10; i++)
			{
				temp[cou].push_back(res[i]);
			}
		}
	}
	for (int i = 1; i <= 3; i++)
	{
		res[x] = i;
		dfs(x + 1);
	}
}
int main()
{
	cin >> n;
	int sum = 0;
	if (n < 10 || n>30)
		cout << 0;
	else
	{
		dfs(1);
		cout << cou << endl;
		for (int i = 1; i <= cou; i++)
		{
			for (int j = 1; j <= 10; j++)
				printf("%d", temp[1][j]);
		}
	}

	return 0;
}