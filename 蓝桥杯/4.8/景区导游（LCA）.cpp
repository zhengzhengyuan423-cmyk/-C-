#include<bits/stdc++.h>
using namespace std;
typedef long long int LL;
const int N = 100010;
LL dist[N];
int deep[N],f[N][20];
int h[N],e[2*N],ne[2*N],w[2*N],idx;

//邻接表
void add(int a,int b,int t)
{
	e[idx]=b;
	w[idx]=t;
	ne[idx]=h[a];
	h[a]=idx;
	idx++;
}

//LCA模板
//构建ST表
void dfs(int u,int father)
{
	deep[u]=deep[father]+1;
	f[u][0]=father;
	for(int i=1;i<20;i++)
		f[u][i]=f[f[u][i-1]][i-1];
    for (int i = h[u]; i != -1; i = ne[i]) 
    {
        int j = e[i];
        if (j == father) continue;
        dist[j] = dist[u] + w[i];
        dfs(j, u);
    }
}

//求最近公共祖先
int LCA(int u,int v)
{
	if(deep[u]<deep[v]) swap(u,v);
	for(int i=19;i>=0;i--)
	{
		if(deep[f[u][i]]>=deep[v]) u=f[u][i];
	}
	if(u==v) return v;
	for(int i=19;i>=0;i--)
	{
		if(f[u][i]!=f[v][i])
		{
			u=f[u][i];
			v=f[v][i];
		}
	}
	return f[u][0];
}
//两点之间最短路
LL path(int u,int v)
{
    if(!u||!v) return 0;
	return (dist[u]+dist[v]-2*dist[LCA(u,v)]);
}

int main()
{
    memset(h, -1, sizeof h);
	int n,k;
	cin>>n>>k;
	for(int i=1;i<n;i++)
	{
		int a,b,t;
		cin>>a>>b>>t;
		add(a,b,t);
		add(b,a,t);
	}
	dfs(1,0);
	int arr[k+2]={0};
	for(int i=1;i<=k;i++) cin>>arr[i];
	LL temp=0;
	for(int i=1;i<=k;i++) temp+=path(arr[i-1],arr[i]);
	for(int i=1;i<=k;i++)
	{
		LL res=0;
		res=temp-path(arr[i-1],arr[i])-path(arr[i+1],arr[i])+path(arr[i-1],arr[i+1]);
		cout<<res<<' ';
	}
    
    return 0;
}