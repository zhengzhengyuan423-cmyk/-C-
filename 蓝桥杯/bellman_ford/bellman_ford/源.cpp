#define _CRT_SECURE_NO_WARNINGS 0
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>

#define N 10010

int m, n, k;
int dist[N];
int back[N];
typedef struct p
{
	int a;
	int b;
	int w;
}p;
p edges[N];

void bellman_ford()
{
	for (int i = 1; i <= n; i++)
	{
		dist[i] = INT_MAX - 10010;
	}
	dist[1] = 0;
	for (int i = 0; i < k; i++)
	{
		memcpy(back, dist, sizeof(dist));
		for (int j = 1; j <= m; j++)
		{
			int a, b, w;
			a = edges[j].a;
			b = edges[j].b; 
			w = edges[j].w;
			dist[b] = dist[b] > back[a] + w ? back[a] + w : dist[b];
		}
	}
}

int main()
{
	scanf("%d %d %d", &n, &m, &k);
	for (int i = 1; i <= m; i++)
	{
		scanf("%d %d %d", &edges[i].a, &edges[i].b, &edges[i].w);
	}
	bellman_ford();
	if (dist[n] > INT_MAX / 2) puts("impossible");
	else printf("%d\n", dist[n]);
	return 0;
}