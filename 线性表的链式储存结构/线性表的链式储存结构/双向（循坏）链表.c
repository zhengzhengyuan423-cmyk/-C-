#include "test.h"
typedef int Status;    //函数类型
typedef int ElemType;  //数据类型
typedef struct DXNode
{
    ElemType data;   //结点的数据部分
    struct DXNode* next;   //指向结点的下一结点
    struct DXNode* prior;   //指向结点的前一结点
}DXNode;
typedef struct DXNode*  DoubleList;  //定义DoubleList（其实也就是头结点或尾指针）



//1.初始化

Status InitDoubleList(DoubleList* L)
{
    *L = (DoubleList)malloc(sizeof(DXNode));   //为头结点分配内存
    if (!*L)
    {
        return FALSE;
    }
    (*L)->next = (*L);
    (*L)->prior = (*L);
    return TRUE;
}


//2.尾插法建立链表
Status tailDoubleList(DoubleList* L, int n)
{
    DoubleList p, t;  //t用来存放前一结点，p用来存放新节点
    *L = (DoubleList)malloc(sizeof(ElemType));
    if (!*L)
    {
        return FALSE;
    }
    (*L)->next = (*L);
    (*L)->prior = (*L);     
    t = (*L);              //对于第一个节点来说，前一个结点就是头结点
    for (int i = 0; i < n; i++)
    {
        p = (DXNode*)malloc(sizeof(ElemType)); //新建结点并分配内存
        if (!p)
        {
            return FALSE;
        }
        p->data = rand() % 100 + 1;
        t->next = p;             //让p-1能找到p
        p->prior = t;            //让p能找到p-1
        p->next = (*L);          //p变成尾节点
        (*L)->prior = p;         //头结点的前驱是尾结点
        t = p;                   //把p节点赋给t，再次循环后，t变成了前一个节点
    }
    return OK;
}


//3.头删法清空链表(从头开始删除n个)
Status ClearDoubleList(DoubleList* L,int n)
{
    for (int i = 0; i < n; i++)
    {
        DoubleList a = (*L)->next;
        (*L)->next = a->next;
        a->next->prior = (*L);
        free(a);
        a = NULL;
    }
    return OK;
}


//4.插入（在结点p之后插入元素）
void InsertDoubleList(DXNode* p, DoubleList* L)
{
    DoubleList s = (DXNode*)malloc(sizeof(ElemType));   //新建结点并分配内存
    int a;
    s->data = scanf("%d", &a);
    s->prior = p;
    s->next = p->next;
    p->next = s;
    p->next->prior = s;
}


//5.删除（删除结点p）
Status DeleteDoubleList(DoubleList* L, DXNode* p, ElemType* e)
{
    p->prior->next = p->next;
    p->next->prior = p->prior;
    free(p);
    p = NULL;
}
