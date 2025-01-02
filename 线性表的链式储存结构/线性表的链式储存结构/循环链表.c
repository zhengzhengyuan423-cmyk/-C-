#include "test.h"
typedef int Status;    //函数类型
typedef int ElemType;  //数据类型
//结点的存储结构
typedef struct XNode
{
    ElemType data;   //结点的数据部分
    struct XNode* next;   //指向结点的下一结点
}XNode;
typedef struct XNode*  XLinkList;  //定义XLinkList（其实也就是头结点或尾指针）



//1.初始化
Status InitXLinkList(XLinkList* L)
{
    *L = (XLinkList)malloc(sizeof(XNode));   //为头结点分配内存
    if (!*L)
    {
        return FALSE;
    }
    (*L)->next = *L;   //初始单链表头结点的指针域为空
    return TRUE;
}


//2.清空循环链表
Status ClearXList(XLinkList* L)
{
    XLinkList p, q;  //q用来找下一个结点，p用来删除
    p = (*L)->next;
    while (p=*L)       //直到p成尾结点的指针域
    {
        q = p->next; //删除p前，要保证p的后一个节点有人能找到
        free(p);
        p = NULL;
        p = q;
    }
    (*L)->next = *L;  //头节点指向自身，表明循环链表为空了
    return OK;
}


//3.求表长
int LengthXList(XLinkList L) 
{
    int i = 0;
    XLinkList p;
    p = L->next;
    while (p = L) //一定是先判断后加，要不然最后一个元素加不上去
    {
        i++;
        p = p->next;
    }
    return i;
}


//4.合并两个循环链表
XLinkList mergeLoopXList(XLinkList* Ta, XLinkList* Tb)
{
    //这里Ta与Tb都是尾指针
    XNode* p = (*Ta)->next;		            //保存Ta的头指针
    (*Ta)->next = (*Tb)->next->next;		//Ta尾指针指向Tb的首元结点
    free((*Tb)->next);
    (*Ta)->next = p;				        //Tb的指针域指向Ta的头结点
    return Tb;
}
