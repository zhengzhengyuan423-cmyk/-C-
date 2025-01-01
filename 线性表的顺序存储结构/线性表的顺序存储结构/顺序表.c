#include "test.h"
#define maxsize 100
typedef int Status;    //函数类型
typedef int ElemType;  //数据类型
//线性表的存储结构（动态）
typedef struct 
{
    ElemType* data;           //数据存储
    int length;               //目前线性表的长度
}SqList;



//1.初始化操作
Status InitList(SqList* L)
{
	L->data = (ElemType) malloc(maxsize * sizeof(ElemType));
    if (!L->data)
        exit(OVERFLOW);
    L->length = 0;
	return OK;
}


//2.销毁
void DeleteList(SqList* L)
{
    if (L->data)
    {
        free(L->data);
        L->data = NULL;
    }
}


//3.清空
void ClearList(SqList* L)
{
    L->length = 0;
}


//4.求线性表的长度
int LongList(SqList L)
{
    return (L.length);
}


//5.读取
Status GetList(SqList L,int i, ElemType* e)
{
    if (i<1 || i>L.length)
        return  FALSE;
    *e = L.data[i - 1];
    return OK;
}


//6.查找
int LocateList(SqList L, int i)
{
    int i = 0;
    for (i = 0; i < L.length; i++)
    {
        if (L.data[i] == e)
            return i + 1;       //下标为i的元素值等于e，返回其位序i+1 
    }
    return 0;       //退出循环，说明查找失败 
}


//7.插入(在顺序表的第i个位置插入新元素e)
Status ListInsert(SqList*  L, int i, ElemType e)
{
    int k;
    if (L->length == maxsize)
        return FALSE;
    if (i<1 || i>L->length)
        return FALSE;
    if (i <= L->length)
    {
        for (k = L->length - 1; k >= i - 1; k--)
            L->data[k + 1] = L->data[k];
    }
    L->data[i - 1] = e;
    L->length++;
}


//8.删除
Status ListDelete(SqList* L, int i, ElemType* e)
{
    int k;
    if (L->length == maxsize)
        return FALSE;
    if (i<1 || i>L->length)
        return FALSE;
    e = L->data[i - 1];                 //将被删除的元素赋给e 
    for (k = i; k < L->length; k++)      //将第i个位置处的元素前移 
    {
        L->data[k - 1] = L->data[k];
    }
    L->length--;                //线性表长度减一 
    return OK;
}




int main()
{
    SqList L;
    SqList* pl = &L;
    ElemType e;
    ElemType* pe = &e;
    int x = 0;
    int i = 0;
    scanf("%d", &x);
    while (scanf("%d", &x) != EOF)      
    {
        L.data[i] = x;
        i++;
        L.length++;
    }

    return 0;
}
