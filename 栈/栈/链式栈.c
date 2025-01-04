#include "test.h"
typedef int ElemType;
typedef int Status;

/*栈的链式存储结构*/
/*构造节点*/
typedef struct StackNode 
{
    ElemType data;
    struct StackNode* next;
}StackNode, * LinkStackPrt;
/*构造链栈*/
typedef struct LinkStack 
{
    LinkStackPrt top;
    int count;
}LinkStack;


// 1.初始化
Status InitStack(LinkStack* p) 
{
    p->top = NULL;
    p->count = 0;
    return OK;
}


// 2.判栈空 
Status EmptyStack(LinkStack S)
{
    if (S.top == NULL)    return OK;
    else                  return FALSE;
}


// 3.销毁
Status ClearStack(LinkStack* S)
{
    LinkStackPrt p,q;
    p = S->top;
    while (p)
    {
        q = p->next;
        free(p);
        p = NULL;
        p = q;
    }
    S->top = NULL;     //去掉这句话就是清空 
    S->count = 0;
}


// 4.进栈
Status Push(LinkStack* S, ElemType e)
{
    LinkStackPrt p = (LinkStackPrt)malloc(sizeof(StackNode));
    p->data = e;
    p->next = S->top;
    S->top = p;
    S->count++;

    return OK;
}


// 5.出栈
Status Pop(LinkStack* S, ElemType* e)
{
    if (EmptyStack(*S))     return FALSE;
    LinkStackPrt p = S->top;
    *e = S->top->data;
    S->top = S->top->next;
    S->count--;
    free(p);
    p = NULL;

    return OK;
}

// 6.取栈顶元素
Status GetTop(LinkStack S, ElemType* e)
{
    if (EmptyStack(S))     return FALSE;
    *e = S.top->data;
    return OK;
}
