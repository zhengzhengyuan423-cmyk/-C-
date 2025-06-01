#include <bits/stdc++.h>
using namespace std;
#define N 15
int n,arr[N][3];
int st[N],flag;
void dfs(int s,int time)
{
    if (flag) return;
    if (s >= n) 
	{
        flag = 1;
        return;
    }
	for(int i=1;i<=n;i++)
	{
		if(!st[i])
		{
			if(arr[i][1]<time) return;
		    st[i]=1;
		    if(arr[i][0]>time)  dfs(s+1,arr[i][0]+arr[i][2]);
		    else                dfs(s+1,time+arr[i][2]);
		    st[i]=0;
		}
	}
}
void solve()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int a,b,c;
	    cin>>a>>b>>c;
	    arr[i][0]=a;
	    arr[i][1]=a+b;
	    arr[i][2]=c;
	}
	memset(st,0,sizeof(st));
	flag=0;
	dfs(0,0);
	cout << (flag ? "YES" : "NO") << endl;


}
int main(int argc, char** argv) {
	int T;
	cin>>T;
	while(T--)  solve();
	return 0;
}