#include <bits/stdc++.h>
using namespace std;

int r, c, k;
int cou = 0;
char s[110][110];
void seek()
{
	int q = 1;
	for (int i = 0; i < r; i++)
		for (int j = 0; j < c; j++)
		{
			for (int m = 0; m < k; m++)
			{
				if (s[i][j + m] != '.')
				{
					q = 0;
					break;
				}
			}
			if (q) cou++;
		    q = 1;
			for (int m = 0; m < k; m++)
			{
				if (s[i + m][j] != '.')
				{
					q = 0;
					break;
				}
			}
			if (q) cou++;
			q = 1;
		}

}
int main()
{
	scanf("%d %d %d", &r, &c, &k);
	for (int i = 0; i < r; i++) 
		scanf("%s", s[i]);
	seek();
	cout << cou;

	return 0;
}