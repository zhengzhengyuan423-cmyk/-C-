#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>;
int main()
{
	int day = 0;
	scanf("%d", &day);
	switch (day)
	{
		case 1:
		case 2:
		case 3:
		case 4:
		case 5:
			printf("weekday\n");
			break;
		case 6:
		case 7:
			printf("weekend\n");
			break;
		default:
			printf("你家有星期%d了？\n",day);
	}
	return 0;
}
