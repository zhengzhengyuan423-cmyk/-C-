#include<bits/stdc++.h>
using namespace std;
const int N=100100;
long long a[N],b[N],sum=0;
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)  cin>>a[i];
	for(int i=n,j=1;j<=n/2;i--,j++) b[j]=a[i];
	for(int i=1;i<=n/2;i++)
	{
		if(a[i]>b[i]&&a[i+1]>b[i+1])
		{
			int x=min(a[i]-b[i],a[i-1]-b[i-1]);
			a[i]-=x;
			a[i+1]-=x;
			res+=x;
			if(a[i]==b[i]) continue;
            else res+=a[i]-b[i];
		}
		else if(a[i]<b[i]&&a[i+1]<b[i+1])
		{
			int x=min(b[i]-a[i],b[i-1]-a[i-1]);
			a[i]+=x;
			a[i+1]+=x;
			res+=x;
			if(a[i]==b[i]) continue;
            else res+=b[i]-a[i];
		}
		else if(a[i]==b[i]&&a[i+1]==b[i+1])
		{
			res+=0;
		}
		else
		{
			res+=abs(a[i]-b[i]);
		}
	}
	cout<<res;
	return 0;
}