//#include<bits/stdc++.h>
//using namespace std;
//
//long long int sum(int n, int m)
//{
//	return (n*m);
//}
//long long int z(int n, int m)
//{
//	return (min(n, m));
//}
//int main()
//{
//	int n, m;
//	cin >> n >> m;
//	long long int count1=0;
//	for (int j = 0; j <= m; j++)
//	{
//		for (int i = 0; i <= n; i++)
//		{
//			count1 += sum(n - i, m - j);
//		}
//	}
//	long long count2=0;
//	for (int j = 0; j <= m; j++)
//	{
//		for (int i = 0; i <= n; i++)
//		{
//			count2 += z(n - i, m - j);
//		}
//	}
//	
//	printf("%lld %lld", count2, count1 - count2);
//	return 0;
//}

