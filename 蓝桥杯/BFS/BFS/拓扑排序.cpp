#include <iostream>
#include <cstring>
#include <algorithm>
#include <queue>

#define N 100010
using namespace std;
int m, n;
queue <int> topu;
int h[N], e[N], ne[N], idx;
int du[N], res[N];

void add(int x, int y)
{
	e[idx] = y;
	ne[idx] = h[x];
	h[x] = idx++;
}

bool topusotr()
{
	int count = 0, p = 0;
	for (int i = 1; i <= n; i++)
	{
		if (du[i] == 0)
			topu.push(i);
	}
	while (!topu.empty())
	{
		int t = topu.front();
		topu.pop();
		res[p] = t;
		p++;
		count++;
		for (int i = h[t]; i != -1; i = ne[i])
		{
			int j = e[i];
			du[j]--;
			if (du[j] == 0)
				topu.push(j);
		}
	}
	return count == n;
}

int main()
{
	scanf("%d %d", &n, &m);
	memset(h, -1, sizeof h);
	while (m--)
	{
		int a, b;
		scanf("%d %d", &a, &b);
		add(a, b);
		du[b]++;
	}
	if (!topusotr())  printf("-1");
	else
	{
		for (int i = 0; i < n; i++)
			printf("%d ", res[i]);
	}
	return 0;
}

