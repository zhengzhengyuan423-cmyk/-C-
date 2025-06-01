//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//
//#define N 100010
//
//int main()
//{
//    int a, b, i, t = 0;
//    char str1[N];
//    scanf("%s", &str1);
//    scanf("%d", &b);
//    int len_1 = strlen(str1);
//    int arr1[N], arr2[N];
//
//    for (i = len_1 - 1; i >= 0; i--)
//    {
//        arr1[len_1 - i - 1] = str1[i] - '0';
//    }
//    for (i = len_1 - 1; i >= 0; i--)
//    {
//        t = t * 10 + arr1[i];
//        arr2[i] = t / b;
//        t %= b;
//    }
//    i = len_1;
//    while (arr2[i - 1] == 0 && i > 1) i--;
//    for (a = i - 1; a >= 0; a--)
//    {
//        printf("%d", arr2[a]);
//    }
//    printf("\n%d", t);
//    return 0;
//}