#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>

using namespace std;

#define N 30

int s[4];
int time0[4][N], res[4];
priority_queue <int> p;

int main()
{
	for (size_t i = 0; i < 4; i++)
	{
		cin >> s[i];
	}
	for (size_t i = 0; i < 4; i++)
	{
		for (int j = 0; j < s[i]; j++)
			cin >> time0[i][j];
	}
	for (int i = 0; i < 4; i++)
	{
		for (int j = 0; j < s[i]; j++)
			p.push(time0[i][j]);

		int t1 = p.top();
		int t2 = 0;
		p.pop();
		while (!p.empty())
		{
			int temp = p.top();
			p.pop();
			if (t1 <= t2) t1 += temp;
			else          t2 += temp;
		}
		res[i] = max(t1, t2);
	}
	int sum = res[1] + res[2] + res[3] + res[0];
	cout << sum;
}