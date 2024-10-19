#include <stdio.h>;
int main()
{ /*输出1—100偶数*/
	int i = 1;
	while(i<=100)
	{
		if (0 == i % 2)
			printf("% d", i);
		i++;/*i=i+1*/

	}
	
	/*输出1—100奇数*/
	//int a = 1;
	//while (a <= 100)
	//{
	//	printf("%d\n", a);
	//		a += 2;/*a=a+2*/
	//}
	return 0;
}