#include<bits/stdc++.h>
using namespace std;
int p[2010];
void Manachar(string s)
{
	string t="@#";
	int n=s.size();
	for(int i=0;i<n;i++)
	{
		t+=s[i];
		t+='#';
	}
	p[1]=1;
	for(int i=2,l=0,r=1;i<t.size();i++)
	{
		if(r>=i)  p[i]=min(p[r-i+l],r-i+1);
		while(t[i+p[i]]==t[i-p[i]]) p[i]++;
		if(i+p[i]-1>r)
		{
			l=i-p[i]+1;
			r=i+p[i]-1;
		}
	}
}
int main()
{
	string s;
	getline(cin, s);
	Manachar(s);
	int res=0;
	for(int i=0;i<sizeof(p)/sizeof(p[0]);i++)  res=max(res,p[i]);
	cout<<res+1;
	return 0;
}