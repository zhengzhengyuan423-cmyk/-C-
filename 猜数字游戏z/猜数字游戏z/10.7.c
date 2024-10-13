#define _CRT_SECURE_NO_WARNINGS 0
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void menu()
{
	printf("##################################\n");
	printf("#####若你输入1，则开始游戏########\n");
	printf("#####若你输入0，则退出程序########\n");
	printf("##################################\n");
}

void game()
{
	int x = rand() % 100 + 1;
	int j = 0;
	int i = 1;
	while (i <= 5)
	{
		printf("请你输入你猜的数字>:");
		scanf("%d", &j);
		if (j > x)
		{
			printf("猜大啦\n");
			i++;
			if (i == 6)
				printf("游戏失败\n");
		}
		else if (j < x)
		{
			printf("猜小啦\n");
			i++;
			if (i == 6)
				printf("游戏失败\n");
		}
		else if (j == x)
		{
			printf("恭喜你，猜对啦！\n");
			break;
		}
		else
		{
			printf("请输入正确数字，这次不算");
		}

	}
}


int main()
{
	printf("游戏规则:\n");
	printf("电脑会随机出一个1-100中的数字,你来猜,一共有五次猜的机会\n");
	int input = 10;
	srand((unsigned)time(NULL));
	do
	{
		menu();
		printf("请选择>:");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("退出游戏");
			break;
		default:
			printf("请输入正确的内容......\n");
			break;
		}

	} 
	while (input != 0);
	return 0;
}