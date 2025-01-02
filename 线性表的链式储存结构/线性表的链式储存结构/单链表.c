#include "test.h"
typedef int Status;    //函数类型
typedef int ElemType;  //数据类型
//结点的存储结构
typedef struct Node 
{ 
    ElemType data;   //结点的数据部分
    struct Node* next;   //指向结点的下一结点
}Node;
typedef struct Node*  LinkList;  //定义LinkList（其实也就是头结点）



// //1.整表创建
// 1>头插法(共有n个元素)
Status headCreatList(LinkList* L,int n)
{
    LinkList p;
    *L = (LinkList)malloc(sizeof(ElemType));
    if (!*L) 
    {
        return FALSE;
    }
    (*L)->next = NULL;     //空链表头结点的指针域为空
    for (int i = 0; i < n; i++)
    {
        p= (Node*)malloc(sizeof(ElemType)); //新建结点并分配内存
        if (!p)
        {
            return FALSE;
        }
        p->data = rand() % 100 + 1;
        p->next = (*L)->next;                  //让p能找到p+1
        (*L)->next = p;                        //让L能找到p
    }
    return OK;
}

// 2>尾插法
Status tailCreatList(LinkList* L,int n)
{
    LinkList p,t;  //t用来存放前一结点，p用来存放新节点
    *L = (LinkList)malloc(sizeof(ElemType));
    if (!*L)
    {
        return FALSE;
    }
    (*L)->next = NULL;     //空链表头结点的指针域为空
    t = (*L);              //对于第一个节点来说，前一个结点就是头结点
    for (int i = 0; i < n; i++)
    {
        p = (Node*)malloc(sizeof(ElemType)); //新建结点并分配内存
        if (!p)
        {
            return FALSE;
        }
        p->data = rand() % 100 + 1;
        t->next = p;             //让p-1能找到p
        p->next = NULL;          //p变成尾节点
        t = p;                   //把p节点赋给t，再次循环后，t变成了前一个节点
    }
    //这里不用再把t置空了，t由p得来，p的指针域是空的，p没变，那么t自然也就是空的
    return OK;
}


// //2.初始化
// 1>带头结点
Status InitLinkList1(LinkList* L) 
{
    *L = (LinkList)malloc(sizeof(Node));   //为头结点分配内存
    if (!*L) 
    {   
        return FALSE;
    }
    (*L)->next = NULL;   //初始单链表头结点的指针域为空
    return TRUE;
}

// 2>不带头节点
Status InitLinkList2(Node** L)
{
    *L = NULL;
    return TRUE;
}


//3.清空链表（头指针和头结点还在）
Status ClearList(LinkList* L)
{
    LinkList p, q;  //q用来找下一个结点，p用来删除
    p = (*L)->next;
    while (p)       //直到p成尾结点的指针域
    {
        q = p->next; //删除p前，要保证p的后一个节点有人能找到
        free(p);
        p = NULL;
        p = q;
    }
    (*L)->next = NULL;  //头节点置空，表明单链表为空了
    //只要去掉这句就证明已经完全销毁
    return OK;
}


//4.求表长
int LengthList(LinkList L) 
{
    int i = 0;  
    LinkList p;  
    p = L->next; 
    while (p) //一定是先判断后加，要不然最后一个元素加不上去
    {  
        i++;
        p = p->next;
    }
    return i; 
}


//5.读取（用e返回第i个元素的值）
Status GetList(LinkList L, int i, ElemType* e)
{
    LinkList p;  
    p = L->next;//p直接指向第1个元素
    int j = 1;  
    while (p && j < i) 
    {   
        p = p->next;   
        j++;   
    }
    if (!p) 
        return FALSE;
    //j=i,且p指向第i个元素
    *e = p->data;  
    return OK; 
}


//6.查找（判断单链表中是否含有某个元素,如果有，返回它所在的位置信息）
Status LocalList(LinkList L, ElemType e)
{
    LinkList p;
    p = L->next;//p直接指向第1个元素
    int j = 1;
    while (p && p->data!=e)
    {
        p = p->next;
        j++;
    }
    if (!p)
        return FALSE;
    else
        return j;
}


//7.某个元素的插入 （在第i个结点前插入元素e）
Status InsertList(LinkList* L, int i, ElemType e) 
{
    LinkList p;  
    p = *L;  
    int j = 1;   
    while (p && j < i) 
    {  
        p = p->next;  
        j++;
    }
    if (!p) 
    {  //如果p==NULL,则说明i太大
        return FALSE;
    }

    //如果能走到这儿，说明j==i，且p指向第i-1个节点
    LinkList q; 
    q = (LinkList)malloc(sizeof(Node)); 
    if (!p)
    {
        return FALSE;
    }
    q->data = e; 
    q->next = p->next;  //p->next指向第i个结点，这步操作是能让q找到本来的i
    p->next = q;  //让原来的i-1能找到p
    return OK;
}


//8.某个元素的删除 （删除第i个结点，并用e返回删除结点的值）
Status DeleteList(LinkList* L, int i, ElemType* e)
{
    LinkList p,q;
    p = *L;
    int j = 1;
    while (p && j < i)
    {
        p = p->next;
        j++;
    }
    if (!(p->next))
    {  //如果p->next==NULL,则说明i太大
        return FALSE;
    }

    //如果能走到这儿，说明j==i，且p指向第i-1个节点
    q = p->next;  //将要i结点赋给q
    p->next = q->next;  //将i-1指向的结点变成i+1
    *e = q->data; 
    free(q);//删除i结点
    q = NULL;
    return OK;
}



int main()
{
    srand((unsigned)time(NULL));
    LinkList L1, L2;
    int e;

    return 0;
}