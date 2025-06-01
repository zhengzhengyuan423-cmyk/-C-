#include <bits/stdc++.h>
using namespace std;
const int N = 55;
int n,m;
string mp[N];
int st[N][N];
int dx[8]={-1,1,0,0,-1,-1,1,1};
int dy[8]={0,0,-1,1,-1,1,-1,1};
void bfs_col(int x,int y)
{
	queue<pair<int,int>> p;
	p.push({x,y});
	st[x][y]=1;
	while(!p.empty())
	{
		int a=p.front().first;
		int b=p.front().second;
		p.pop();
		for(int i=0;i<4;i++)
	    {
		   int l=a+dx[i];
		   int r=b+dy[i];
		   if(l>=0&&l<m&&r>=0&&r<n&&!st[l][r]&&mp[l][r]=='1')
		   {
		   	   st[l][r]=1;
		   	   p.push({l,r});
		   }
	    }
	}

}
bool bfs_out(int x,int y)
{
	int vis[m][n];
	memset(vis,0,sizeof(vis));
	queue<pair<int,int>> p;
	p.push({x,y});
	vis[x][y]=1;
	while(!p.empty())
	{
		int a=p.front().first;
		int b=p.front().second;
		p.pop();
		if(a==0||a==m-1||b==0||b==n-1)  return true;
		for(int i=0;i<8;i++)
	    {
		   int l=a+dx[i];
		   int r=b+dy[i];
		   if(l>=0&&l<m&&r>=0&&r<n&&!vis[l][r]&&mp[l][r]=='0')
		   {
		   	   vis[l][r]=1;
		   	   p.push({l,r});
		   }
	    }
	}
	return false;
}
void solve()
{
	cin>>n>>m;
	for(int i=0;i<m;i++) cin>>mp[i];
	int res=0;
	for(int i=0;i<m;i++)
		for(int j=0;j<n;j++)
		{
			if(mp[i][j]=='1'&&!st[i][j])
			{
				bfs_col(i,j);
				if(bfs_out(i,j)) res++;
			}
		}
	cout<<res<<endl;
}
int main()
{
	int T;
	cin>>T;
	while(T--) solve();
	
	return 0;
}

