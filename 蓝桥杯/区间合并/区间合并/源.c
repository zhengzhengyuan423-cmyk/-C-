#include <stdio.h>
#include <stdlib.h>
#define N 300010

typedef struct
{
	int first;
	int last;
}p;

int Cmp(const void* a, const void* b)
{
	p* tmpA = (p*)a;
	p* tmpB = (p*)b;
	if (tmpA->first != tmpB->first) {
		return tmpA->first - tmpB->first;
	}
	return tmpA->last - tmpB->last;
}

int main()
{
	p org[N], new[N];
	int n,a,b;
	scanf("%d", &n);
	for (int i = 0; i < n; i++)
	{
		int l, r;
		scanf("%d %d", &l, &r);
		org[i].first = l;
		org[i].last = r;
	}
	qsort(org, n, sizeof(p), Cmp);
	int str = -2e9, end = -2e9;
	int count = 0;
	for (int i = 0; i < n; i++)
	{
		a = org[i].first;
		b = org[i].last;
		if (end < a)
		{
			if (str != -2e9)
			{
				new[count].first = a;
				new[count].last = b;
				count++;
			}
			str = a;
			end = b;
		}
		else
		{
			end = end > b ? end : b;
		}
	}
	if (str != -2e9)
	{
		new[count].first = a;
		new[count].last = b;
		count++;
	}
	printf("%d", count);
	return 0;
}