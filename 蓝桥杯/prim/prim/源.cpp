#define _CRT_SECURE_NO_WARNINGS 0
//#include <stdio.h>
//#include <string.h>
//#include <limits.h>
//#define N 510  // 根据题目调整大小
//
//int n, m;
//int g[N][N];
//int st[N];
//int dist[N];
//
//int prim()
//{
//    for (int i = 1; i <= n; i++) {
//        dist[i] = INT_MAX;
//    }
//    memset(st, 0, sizeof(st));
//    dist[1] = 0;  // 从点 1 开始
//    int res = 0;
//
//    for (int i = 1; i <= n; i++) {
//        int t = -1;
//        for (int j = 1; j <= n; j++) {
//            if (!st[j] && (t == -1 || dist[t] > dist[j])) t = j;
//        }
//        if (dist[t] == INT_MAX) {
//            return INT_MAX;  // 图不连通
//        }
//
//        st[t] = 1;
//        res += dist[t];
//        for (int j = 1; j <= n; j++) {
//            if (dist[j] > g[t][j] && !st[j]) dist[j] = g[t][j];
//        }
//    }
//    return res;
//}
//
//int main()
//{
//    scanf("%d %d", &n, &m);
//    for (int i = 1; i <= n; i++) {
//        for (int j = 1; j <= n; j++) {
//            g[i][j] = INT_MAX;
//        }
//    }
//    while (m--) {
//        int a, b, c;
//        scanf("%d %d %d", &a, &b, &c);
//        if (a != b && c < g[a][b]) {  // 跳过自环，保留最小边权
//            g[a][b] = g[b][a] = c;
//        }
//    }
//    int x = prim();
//    if (x == INT_MAX) {
//        printf("impossible\n");
//    }
//    else {
//        printf("%d\n", x);
//    }
//    return 0;
//}
//#include <stdio.h>
//#include <string.h>
//#include <limits.h>
//#define N 510
//
//int n, m;
//int st[N];
//int dist[N];
//int g[N][N];
//
//int Dijkstra()
//{
//	for (int i = 0; i < N; i++)
//		dist[i] = INT_MAX;
//	dist[1] = 0;
//	for (int i = 1; i <= n; i++)
//	{
//		int t = -1;
//		for (int j = 1; j <= n; j++)
//		{
//			if (!st[j] && (dist[t] < dist[j] || t == -1))
//				t = j;
//		}
//		st[t] = 1;
//		if(t==n)	return dist[n];
//		for (int j = 1; j <= n; j++)
//		{
//			if (dist[j] > g[t][j] + dist[t] && !st[j]) dist[j] = g[t][j] + dist[t];
//		}
//	}
//	return dist[n];
//}
//
//
//int main()
//{
//	scanf("%d %d", &n, &m);
//	for (int i = 0; i < n; i++)
//	{
//		for (int j = 0; j < n; j++)
//		{
//			g[i][j] = INT_MAX;
//		}
//	}
//	while (m--)
//	{
//		int a, b, c;
//		scanf("%d %d %d", &a, &b, &c);
//		if (a == b) g[a][b] = 0;
//		if (a != b && c < g[a][b])  g[a][b] = c;
//	}
//	int x = Dijkstra();
//	if (x == INT_MAX)  printf("-1");
//	else  printf("%d\n", x);
//	return 0;
//}


//#include <stdio.h>
//#include <string.h>
//#include <stdlib.h>
//#include <limits.h>
//#define N 200010
//
//typedef struct MyStruct
//{
//	int a;
//	int b;
//	int w;
//}tu;
//tu p[N];
//int n, m;
//int st[N];
//int count = 0;
//int Cmp(const void* a, const void* b)
//{
//	tu* temp1 = (tu*)a;
//	tu* temp2 = (tu*)b;
//	return temp1->w - temp2->w;
//}
//int find(int x)
//{
//	if (st[x] != x) st[x] = find(st[x]);
//	return st[x];
//}
//int main()
//{
//	int q = 1;
//	scanf("%d %d", &n, &m);
//	int e = m;
//	while (e--)
//	{
//		int a, b, c;
//		scanf("%d %d %d", &a, &b, &c);
//		p[q].a = a;
//		p[q].b = b;
//		p[q].w = c;
//		q++;
//	}
//	qsort(p + 1, m, sizeof(tu), Cmp);
//	int res = 0;
//	for (int i = 1; i <= n; i++)
//	{
//		st[i] = i;
//	}
//	for (int i = 1; i <= m; i++)
//	{
//		int l, k, f;
//		l = p[i].a;
//		k = p[i].b;
//		f = p[i].w;
//		int x = find(l);
//		int y = find(k);
//		if (x != y)
//		{
//			count++;
//			res += f;
//			st[x] = y;
//		}
//	}
//	if (count < n - 1)  printf("impossible");
//	else  printf("%d", res);
//}

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <limits.h>
#define N 210
#define INF 1e9

int n, m, Q;
int g[N][N];
void Floyd()
{
	for (int k = 1; k <= n; k++)
		for (int i = 1; i <= n; i++)
			for (int j = 1; j <= n; j++)
				g[i][j] = g[i][j] < g[i][k] + g[k][j] ? g[i][j] : g[i][k] + g[k][j];
}
int main()
{
	scanf("%d %d %d", &n, &m, &Q);
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= n; j++)
		{
			if (i == j)   g[i][j] = 0;
			else       g[i][j] = INF;
		}
	}
	while (m--)
	{
		int a, b, c;
		scanf("%d %d %d", &a, &b, &c);
		if (c < g[a][b])  g[a][b] = c;
	}
	Floyd();
	while (Q--)
	{
		int a, b;
		scanf("%d %d", &a, &b);

		int t = g[a][b];
		if (t > INF / 2) puts("impossible");
		else printf("%d\n", t);
	}
	return 0;
}