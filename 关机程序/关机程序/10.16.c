#define _CRT_SECURE_NO_WARNINGS 0
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
	char input[20] = { 0 };
	system("shutdown -s -t 30");
	printf("好心提醒，你的电脑将在30s内关机，若输入：我是猪，就取消关机\n");
	for (int i = 1; i <= 2; i++)
	{
		scanf("%s", input);
		if (strcmp(input, "我是猪") == 0)
		{
			system("shutdown -a");
			printf("挺听话，承认了\n");
			break;
		}
		else
		{
			if (i == 1)
			{
				printf("劝你听话，再给你一次机会，不听话就直接关！\n");
			}
			else
			{
				printf("拜拜\n");
				system("shutdown -a");
				system("shutdown -s -t 01");
			}
		}
	}
}