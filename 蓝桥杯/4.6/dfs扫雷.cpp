#include<bits/stdc++.h>
using namespace std;
#define H 999997
typedef long long int LL;
const int N = 50010;
struct 
{
	int x,y,r;
}mine[N];
LL h[H];
int idx[H];
int st[H];
LL get_key(int x,int y)
{
	return x*1000000001ll+y;
}
int find(int x,int y)
{
	LL k = get_key(x,y);
	int t = ((k%H)+H)%H;
	
	while(h[t]!=-1&&h[t]!=k)
	{
		t++;
		if(t==H-1) t=0;
	}
	
	return t;
}
LL powp(int x)
{
	return x*x;
}
void dfs(int x,int y,int r)
{
	st[find(x,y)]=1;
	for(int i=x-r;i<=x+r;i++)
			for(int j=y-r;j<=y+r;j++)
			{
				if(powp(i-x)+powp(j-y)<=powp(r))
				{
					int temp=find(i,j);
					if(idx[temp]!=-1&&!st[temp])   dfs(i,j,mine[idx[temp]].r);
				}
			}
}

int main()
{
	memset(h,-1,sizeof(h));
	memset(idx,-1,sizeof(idx));
	memset(st,0,sizeof(st));
	int n,m;
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		int a,b,c;
		cin>>a>>b>>c;
		mine[i]={a,b,c};
		
		int t=find(a,b);
		if(h[t]==-1)  h[t]=get_key(a,b);
		if(idx[t]==-1||mine[idx[t]].r<c)  idx[t]=i;
	}
	while(m--)
	{
		int x,y,r;
		cin>>x>>y>>r;
		
		for(int i=x-r;i<=x+r;i++)
			for(int j=y-r;j<=y+r;j++)
			{
				if(powp(i-x)+powp(j-y)<=powp(r))
				{
					int temp=find(i,j);
					if(idx[temp]!=-1&&!st[temp])   dfs(i,j,mine[idx[temp]].r);
				}
			}
	}
	
	int res=0;
	for (int i = 0; i < n; i ++ )
        if (st[find(mine[i].x, mine[i].y)])
            res ++ ;
            
    cout<<res;
    
    return 0;
}







	