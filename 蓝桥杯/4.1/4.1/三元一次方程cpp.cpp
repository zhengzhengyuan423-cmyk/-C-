#include<bits/stdc++.h>
using namespace std;
double a, b, c, d;
double f(int x)
{
	return a * x * x * x + b * x * x + c * x + d;
}
double seekr(int l, int r)
{
	while (l - r > 1e-6)
	{
		double mid = (l + r) / 2;
		if (f(l) * f(mid) < 0) r = mid;
		else                   l = mid;
	}
	return l;
}
int main()
{
	cin >> a >> b >> c >> d;
	vector <double> roots;
	for (int i = -100; i < 100; i++)
	{
		if (f(i) == 0)
			roots.push_back(i);
		else if (f(i) * f(i + 1) < 0)
		{
			double x = seekr(i, i + 1);
			roots.push_back(x);
		}
		if (roots.size() == 3)  break;
	}
	sort(roots.begin(), roots.end());
	printf("%.2lf %.2lf %.2lf", roots[0], roots[1], roots[2]);

	return 0;
}