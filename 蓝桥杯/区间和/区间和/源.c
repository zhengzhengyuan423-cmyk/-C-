#define _CRT_SECURE_NO_WARNINGS 0

#include <stdio.h>
#include <stdlib.h>
#define N 100010
typedef struct
{
	int num;
	int add;
}coor;
coor arr[N];

int Cmp(const void* a, const void* b)
{
	coor* tmpA = (coor*)a;
	coor* tmpB = (coor*)b;
	if (tmpA->num != tmpB->num)
		return tmpA->num - tmpB->num;
	return tmpA->add - tmpB->add;
}

int find1(int x, int n)
{
	int l = 1, r = n;
	while (l < r)
	{
		int mid = (l + r + 1) / 2;
		if (arr[mid].num <= x)  l = mid;
		else                    r = mid - 1;
	}
	if (x > arr[r].num)
		return r + 1;
	else if (x = arr[r].num)
		return r;
	else
		return 1;
}
int find2(int x, int n)
{
	int l = 1, r = n;
	while (l < r)
	{
		int mid = (l + r + 1) / 2;
		if (arr[mid].num <= x)  l = mid;
		else                    r = mid - 1;
	}
	if (x < arr[r].num)
		return r - 1;
	else if (x = arr[r].num)
		return r;
	else
		return n;
}
int main()
{
	int m, n;
	long long sum[N] = { 0 };
	scanf("%d %d", &m, &n);
	for (int i = 1; i <= m; i++)
		scanf("%d %d", &arr[i].num, &arr[i].add);
	qsort(arr + 1, m, sizeof(coor), Cmp);

	int j = 1;
	for (int i = 2; i <= m; i++)
	{
		if (arr[j].num == arr[i].num)
		{
			arr[j].add += arr[i].add;
		}
		else
		{
			j++;
			arr[j] = arr[i];
		}
	}

	for (int i = 1; i <= j; i++)
	{
		sum[i] = sum[i - 1] + arr[i].add;
	}

	while (n--)
	{
		int l, r;
		scanf("%d %d", &l, &r);
		l = find1(l, j);
		r = find2(r, j);
		printf("%lld\n", sum[r] - sum[l - 1]);
	}

	return 0;
}