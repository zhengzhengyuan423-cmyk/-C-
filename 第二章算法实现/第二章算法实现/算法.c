#define _CRT_SECURE_NO_WARNINGS 0
#include <stdio.h>
#include <math.h>

////例2.1
//int main()
//{
//	int t = 1;
//	int i = 2;
//	for (; i <= 5; i++)
//		t = t * i;
//	printf("%d", t);
//
//	return 0;
//}

////例2.2
//int main()
//{
//	int arr1[50] ;
//	int arr2[50] ;
//	for (int i = 0; i <= 49; i++)
//	{
//		if (arr2[i] >= 80)
//			printf("学号：%d\n成绩：%d\n", arr1[i], arr2[i]);
//	}
//	return 0;
//}

////例2.3
//int main()
//{
//	for (int a = 2000; a >= 2000 && a <= 2500; a++)
//	{
//		if (a % 400 == 0)
//			printf("%d,是闰年！\n", a);
//		else if(a%4==0&&a%100!=0)
//			printf("%d,是闰年！\n", a);
//		else
//			printf("%d,不是闰年！\n", a);
//	}
//	return 0;
//}


//int main() 
//{
//    int sign = 1;  // 1. 初始化符号为 1
//    double sum = 1;  // 2. 初始化累加和为 1
//    int deno = 2;  // 3. 初始化当前项的分母为 2
//
//    while (deno <= 100) 
//    {  // 循环直到分母达到 100
//        sign = -1 * sign;  // 4. 改变符号
//        double term = sign * (1.0 / deno);  // 5. 计算当前项的值
//        sum = sum + term;  // 6. 累加当前项到总和
//        deno++;  // 7. 分母增加 1
//    }
//
//    printf("结果为: %lf\n", sum);  // 输出最终结果
//
//    return 0;
//}


////例2.5
//方法1：
//int main()
//{
//    int a = 0;
//    scanf("%d", &a);
//    for ( int i = 2;i <= a/2;i++)
//    {
//        if (a % i == 0)
//        {
//            printf("不是素数\n");
//            break;
//        }
//        else if (i == a / 2 && a % i != 0)
//            printf("是素数\n");
//    }
//}
//方法2
int su(int n) 
{
    int i;
    for (i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
            return 0;
        return 1;
    }
}

int main() 
{
    int n;
    printf("请输入一个大于或等于 3 的正整数: ");
    scanf("%d", &n);

    if (sn(n))
        printf("%d 是素数\n", n);
    else 
        printf("%d 不是素数\n", n);

    return 0;
}