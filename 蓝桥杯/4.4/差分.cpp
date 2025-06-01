#include<bits/stdc++.h>
using namespace std;
const int N = 100000;
int b[N];
void insert(int l,int r,int c)
{
	b[l]+=c;
	b[r+1]-=c;
}
int main()
{
	int n,m;
	cin>>n>>m;
	int a[N];
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
		insert(i,i,a[i]);
	}
	while(m--)
	{
		int l,r,c;
		cin>>l>>r>>c;
		insert(l,r,c);
	}
	int sum[N];
	for(int i=1;i<=n;i++)
	{
		sum[i]=sum[i-1]+b[i];
		cout<<sum[i]<<endl;
	}
	return 0;
}