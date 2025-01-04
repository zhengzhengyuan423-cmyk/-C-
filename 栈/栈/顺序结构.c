#include "test.h"
#define MAXSIZE 100  //定义栈中元素的最大个数
typedef int ElemType;
typedef int Status;
typedef struct 
{
    ElemType data[MAXSIZE];
    int top;    //用于栈顶指针
}SqStack;


// 1.初始化
Status InitStack(SqStack* S) 
{
    S->top = -1;    //初始化栈顶指针
}


// 2.求栈长
int LengthStack(SqStack S) 
{ 
    return (S.top+1); 
}


// 3.取栈顶元素
Status GetTop(SqStack S, ElemType* e) 
{
    if (S.top == -1)    return FALSE;
    *e = S.data[S.top];   //记录栈顶元素
    return OK;
}


// 4.进栈
Status Push(SqStack* S, ElemType e)
{
    if (S->top == MAXSIZE - 1)   return FALSE;
    S->top++;
    S->data[S->top] = e;
    return OK;
}


// 5.出栈
/*若栈不空，则删除S的栈顶元素，用e返回其值*/
Status Pop(SqStack* S, ElemType* e) 
{
    if (S->top == -1)           return FALSE;
    *e = S->data[S->top];   //将要删除的栈顶元素赋值给e
    S->top--;   //栈顶指针减一
    return OK;
}
