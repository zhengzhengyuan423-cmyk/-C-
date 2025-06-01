//∂—”≈ªØ

#include <cstring>
#include <iostream>
#include <algorithm>
#include <queue>

using namespace std;

#define N 100010
#define M 1e9+10

int n, m;
int head[N], e[N], ne[N], w[N], idx;
typedef pair <int, int> p;
int dist[N];
int que[N];

priority_queue<p, vector<p>, greater<p>> s;

void add(int a, int b, int c)
{
	w[idx] = c;
	e[idx] = b;
	ne[idx] = head[a];
	head[a] = idx++;
}


void Dijkstar()
{
	memset(dist, M, sizeof dist);
	dist[1] = 0;
	s.push({ 0,1 });
	while (s.size())
	{
		p temp = s.top();
		s.pop();
		int a = temp.first;
		int b = temp.second;

		if (que[b]) continue;
		que[b] = 1;
		for (int i = head[b]; i != -1; i = ne[i])
		{
			int j = e[i];
			dist[j] = min(dist[j], dist[b] + w[i]);
			s.push({ dist[j], j });
		}
	}
}


int main()
{
	scanf("%d %d", &n,&m);
	memset(head, -1, sizeof head);
	while (m--)
	{
		int a, b, w;
		scanf("%d %d %d", &a, &b, &w);
		add(a, b, w);
	}
	Dijkstar();
	if (dist[n] == M) printf("-1");
	else      printf("%d", dist[n]);
	return 0;
}