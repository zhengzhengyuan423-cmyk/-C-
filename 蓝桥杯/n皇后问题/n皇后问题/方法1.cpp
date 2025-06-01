#include <bits/stdc++.h>
using namespace std;
#define N 15
int n;
char res[N][N];
bool lis[N], mdia[N], sdia[N];
void DFS(int row)
{
	if (row > n)
	{
		for (int i = 1; i <= n; i++)
		{
			for (int j = 1; j <= n; i++)
				printf("%c", res[i][j]);
			printf("\n");
		}
		return;
	}
	for (int i = 1; i <= n; i++)
	{
		if ((!lis[i])&&(!mdia[i+row])&&(!sdia[n-row+i]))
		{
			res[row][i] = 'Q';
			lis[i] = mdia[i + row] = sdia[n - row + i] = 1;
			DFS(row + 1);
			lis[i] = mdia[i + row] = sdia[n - row + i] = 0;
			res[row][i] = '.';
		}
	}
}
int mian()
{
	cin >> n;
	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= n; j++)
			res[i][j] = '.';
	DFS(1);
	return 0;
}