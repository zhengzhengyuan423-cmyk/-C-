#define _CRT_SECURE_NO_WARNINGS 0
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 100010

void ADD(int arr1[], int arr2[], int arr3[], int len)
{
    int t = 0;
    for (int i = 0; i < len + 10; i++)
    {
        arr3[i] = (arr1[i] - arr2[i] - t + 10) % 10;
        if (arr1[i] - t < arr2[i])         t = 1;
        else                               t = 0;
    }
}
int main()
{
    int a, b, i, t = 0;
    char str1[N];
    scanf("%s", &str1);
    int len_1 = strlen(str1);
    char str2[N];
    scanf("%s", &str2);
    int len_2 = strlen(str2);
    int arr1[N], arr2[N], arr3[N];
    for (i = len_1 - 1; i >= 0; i--)
    {
        arr1[len_1 - i - 1] = str1[i] - '0';
    }
    for (i = len_2 - 1; i >= 0; i--)
    {
        arr2[len_2 - i - 1] = str2[i] - '0';
    }
    if (len_1 > len_2)      ADD(arr1, arr2, arr3, len_1);
    else if(len_1 < len_2)  ADD(arr2, arr1, arr3, len_2);
    else
    {
        for (int s = len_1 - 1; s <= 0; s--)
        {
            if (arr1[s] > arr2[s])
            {
                ADD(arr1, arr2, arr3, len_1);
                break;
            }
            else if (arr2[s] > arr1[s])
            {
                ADD(arr2, arr1, arr3, len_1);
                break;
            }
        }
    }
    i = sizeof(arr3) / sizeof(arr3[0]);
    while (arr3[i - 1] == 0 && i > 1) i--;
    for (a = i - 1; a >= 0; a--)
    {
        printf("%d", arr3[a]);
    }
    return 0;
}