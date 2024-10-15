#include <stdio.h>
int factorial(int n)
{
	int s = 1;
	for (int i = 1; i <= n; i++)
	{
		s = s * i;
	}
	return(s);
}

int main()
{   
	int t = 0;
	int sum = 0;
	for(t=1;t<=10;t++)
	sum = factorial(t) +sum ;
	printf("%d", sum);
	return 0;
}