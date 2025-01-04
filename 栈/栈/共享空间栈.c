#include "test.h"
#define MAXSIZE 100  //定义栈中元素的最大个数
typedef int ElemType;
typedef int Status;
typedef struct
{
    ElemType data[MAXSIZE];
    int top1;   //栈1栈顶指针
    int top2;	//栈2栈顶指针
}SqDStack;


// 1.初始化
Status InitDStack(SqDStack* S)
{
    S->top1 = -1;
    S->top2 = MAXSIZE;
    return OK;
}


// 2.进栈
Status DPush(SqDStack* S, ElemType e,int Stacknum)
{
    if (S->top1 + 1 == S->top2)   return FALSE;
    if (Stacknum == 1)
    {
        S->top1++;
        S->data[S->top1] = e;
    }
    if (Stacknum == 2)
    {
        S->top2--;
        S->data[S->top2] = e;
    }
    return OK;
}


// 3.出栈
Status Pop(SqDStack* S, ElemType* e, int Stacknum)
{
    if (Stacknum == 1)
    {
        if (S->top1 == -1)  return FALSE;
        *e = S->data[S->top1];
        S->top1--;
    }
    if (Stacknum == 2)
    {
        if (S->top2 == MAXSIZE)  return FALSE;
        *e = S->data[S->top2];
        S->top2++;
    }
    return OK;
}
