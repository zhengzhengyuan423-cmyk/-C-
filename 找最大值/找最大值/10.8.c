#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int max(int a,int b,int c)
{
	
	int z = 0;
	if (a >= b && a >= c)
		z = a;
	else if (b >= a && b >= c)
		z = b;
	else
		z = c;
	return (z);
}

int main()
{
	int max(int a, int b, int c);
	int x;
	int y;
	int z;
	int f;
	scanf("%d %d %d", &x, &y, &z);
	f = max(x, y, z);
	printf("max=%d\n", f);

	return 0;
}