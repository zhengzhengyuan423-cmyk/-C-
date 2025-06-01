#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>

using namespace std;

#define N 30

int s[4];
int time0[4][N], res[4];
int minn=1e9,temp,leftm,rightm;

void dfs(int x, int y)
{
	if (x > s[y])
	{
		temp = max(leftm, rightm);
		minn = min(minn, temp);
		return;
	}
	if (leftm > minn || rightm > minn)  return;
	for (int i = x; i <= s[y]; i++)
	{
		leftm += time0[y][i];
		dfs(x + 1, y);
		leftm -= time0[y][i];
		rightm += time0[y][i];
		dfs(x + 1, y);
		rightm -= time0[y][i];
	}
}
int main()
{
	for (size_t i = 0; i < 4; i++)
	{
		cin >> s[i];
	}
	for (size_t i = 0; i < 4; i++)
	{
		for (int j = 0; j < s[i]; j++)
			cin >> time0[i][j];
	}
	dfs(0, 0); res[0] = minn; minn = 1e9;
	dfs(0, 1); res[1] = minn; minn = 1e9;
	dfs(0, 2); res[2] = minn; minn = 1e9;
	dfs(0, 3); res[3] = minn; minn = 1e9;
	int sum = res[1] + res[2] + res[3] + res[0];
	cout << sum;
	return 0;
}