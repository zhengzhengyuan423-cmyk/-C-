#define _CRT_SECURE_NO_WARNINGS 0
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, m;
    scanf("%d", &n); // 读取村民数量

    int* e = (int*)malloc(n * sizeof(int)); // 动态分配村民期望值数组
    for (int i = 0; i < n; i++) {
        scanf("%d", &e[i]); // 读取每个村民的期望值
    }

    scanf("%d", &m); // 读取礼物数量

    int* v = (int*)malloc(m * sizeof(int)); // 动态分配礼物价值数组
    for (int i = 0; i < m; i++) {
        scanf("%d", &v[i]); // 读取每个礼物的价值
    }
    int count = 0;
    int gift = 0;
    for (int i = 0; i < n; i++)
    {
        if (gift > m) break;
        if (v[gift] >= e[i])
        {
            count++;
            gift++;
        }
        else
        {
            gift++;
            i--;
        }
    }

    printf("%d", count);
    return 0;
}





















