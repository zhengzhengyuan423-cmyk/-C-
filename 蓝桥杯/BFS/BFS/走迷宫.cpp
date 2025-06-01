#include <iostream>
#include <cstring>
#include <algorithm>
#include <queue>

using namespace std;

#define N 110

int n, m;
typedef pair <int, int> PII;
queue <PII> p;
int g[N][N];
int d[N][N];

void BFS(PII x)
{
	memset(d, -1, sizeof d);
	d[0][0] = 0;
	p.push(x);
	while (!p.empty())
	{
		PII l = p.front();
		p.pop();
		int dx[4] = { 0, 0, 1, -1 };
		int dy[4] = { 1, -1, 0, 0 };

		for (int i = 0; i < 4; i++)
		{
			int a = l.first + dx[i];
			int b = l.second + dy[i];
			if (a < n && a >= 0 && b < m && b >= 0 && g[a][b] == 0 && d[a][b] == -1)
			{
				d[a][b] = d[l.first][l.second] + 1;
				p.push({ a,b });
			}
		}
	}
	printf("%d", d[n - 1][m - 1]);
}

int main()
{
	scanf("%d %d", &n, &m);
	for (int i = 0; i < n; i++)
		for (int j = 0; j < m; j++)
			scanf("%d", &g[i][j]);

	BFS({ 0,0 });

	return 0;
}