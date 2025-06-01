#include<bits/stdc++.h>
using namespace std;
int n,m;
queue<pair<int,int>>p;
int d[400][400];
int dx[8]={1,-1,1,-1,2,2,-2,-2};
int dy[8]={2,2,-2,-2,1,-1,1,-1};
void bfs(int x,int y)
{
	memset(d,-1,sizeof(d));
	d[x][y]=0;
	p.push({x,y});
	while(!p.empty())
	{
		int l=p.front().first;
		int r=p.front().second;
		p.pop();
		for(int i=0;i<8;i++)
		{
			int a=l+dx[i];
			int b=r+dy[i];
			if(a>=0&&a<n&&b>=0&&b<m&&d[a][b]==-1)
			{
				p.push({a,b});
				d[a][b]=d[l][r]+1;
			}
		}
		
	}
}
int main()
{
	cin>>n>>m;
	int x,y;
	cin>>x>>y;
	bfs(x-1,y-1);
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		    printf("%d ",d[i][j]);
		printf("\n");
	}
	return 0;
}