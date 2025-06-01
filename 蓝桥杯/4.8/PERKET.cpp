#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	vector<pair<int,int>>p(n);
	for(int i=0;i<n;i++)
	{
		int a,b;
		cin>>a>>b;
		p[i].first=a;
		p[i].second=b;
	}
	int res=0x3f3f3f;
	int t=pow(2,n);
	for(int i=0;i<t;i++)
	{
		int s=1,k=0;
		for(int j=0;j<n;j++)
		{
			if((i>>j)&1)
			{
				s*=p[j].first;
				cout<<s<<' ';
				k+=p[j].second;

				res=min(res,abs(s-k));
			}
		}
	}
		
	cout<<res;
	return 0;
}