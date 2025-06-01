#define _CRT_SECURE_NO_WARNINGS 1
#include <bits/stdc++.h>
using namespace std;
const int INF = 1e9;
int mark[310][310];
int d[310][310];
int dx[4] = { 0, 0, 1, -1 };
int dy[4] = { 1, -1, 0, 0 };
typedef pair <int, int> p;
queue <p> q;
int bfs(int x, int y)
{
	q.push({ x,y });
	memset(d, -1, sizeof d);
	d[x][y] = 0;
	while (!q.empty())
	{
		p temp = q.front();
		q.pop();
		if (mark[temp.first][temp.second] > 1010)
		{
			return d[temp.first][temp.second];
		}
		for (int i = 0; i < 4; i++)
		{
			int a = temp.first;
			int b = temp.second;
			if (a + dx[i] >= 0 && a + dx[i] <= 300 && b + dy[i] >= 0 && b + dy[i] <= 300 && d[a + dx[i]][b + dy[i]] == -1)
			{
				if (d[a][b] + 1 < mark[a + dx[i]][b + dy[i]])
				{
					d[a + dx[i]][b + dy[i]] = d[a][b] + 1;
					q.push({ a + dx[i], b + dy[i] });
				}
			}
		}
	}
	return -1;
}

int main()
{
	memset(mark, 0x3f, sizeof(mark));
	int M;
	scanf("%d", &M);
	while (M--)
	{
		int x, y, t;
		scanf("%d %d %d", &x, &y, &t);
		mark[x][y] = min(mark[x][y], t);
		for (int i = 0; i < 4; i++)
		{
			int nx = x + dx[i];
			int ny = y + dy[i];
			if (nx >= 0 && nx <= 300 && ny >= 0 && ny <= 300)
				mark[nx][ny] = min(mark[nx][ny], t);
		}
	}
	int res = bfs(0, 0);
	cout << res;

	return 0;
}