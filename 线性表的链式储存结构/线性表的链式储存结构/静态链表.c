#include "test.h"
typedef int Status;    //函数类型
typedef int ElemType;  //数据类型
#define MaxSize 1000
typedef struct
{
	ElemType Data;  //数据域 
	int Cur;   //游标（存储下一个元素的下标，相当于指针域）
}Component, StaticList[MaxSize];//Component是备用链表，StaticList是 静态链表。 




//自主分配空间
int my_Malloc(StaticList L)
{
	int i = L[0].Cur;           //i就指向最开始的备用链表元素，可以用L[0].Data存放数据
	if (L[0].Cur)               //为0就证明满了
		L[0].Cur = L[i].Cur;    //把备用链表指向的下一个元素换成最开始的备用链表元素

	return i;
}

//自主释放内存（将下标为k的空闲节点回收到备用链表）
void my_free(StaticList L,int k)
{
	L[k].Cur = L[0].Cur;     //让下标为k的结点能找到原来的备用列表的最开始元素
	L[0].Cur = k;            //将k转变为最开始的备用链表元素
}



//1.初始化
Status InitLinkStaticList(StaticList L)
{
	for (int i = 0; i < MaxSize - 2; i++)
		L[i].Cur = i + 1;        //初值按顺序增加   
	L[MaxSize - 2].Cur = 0;      //倒数第二个元素就是能一个存放数据的最后一个元素，
	//将它的游标设为0，就能证明这是最后一个元素
	L[MaxSize - 1].Cur = 0;      //指向第一个有数据的元素，相当于头结点
}


//2.整表创建
Status CreatStaticList(StaticList L,int n)
{
	if (n > MaxSize - 2)
		return FALSE;
	InitLinkStaticList(L);
	for (int i=1;i<=n;i++)
	{
		int a;
		L[i].Data = scanf("%d", &a);
	}
	L[0].Cur = L[n].Cur;
	L[n].Cur = 0;
	L[MaxSize - 1].Cur = 1;    
}


//3.销毁
/*在C语言中，实现静态顺序表（数组）的销毁通常意味着释放它所占用的内存空间，
避免内存泄漏。由于静态顺序表是在程序编译阶段就分配好的内存，而不是运行时动态申请，
所以我们不需要显式地去销毁它，因为它的生命周期随着程序结束而自动结束。）*/


//4.求表长
int LengthStaticList(StaticList L)
{
	int j = 0;
	int i = L[MaxSize - 1].Cur;
	while (i)
	{
		i = L[i].Cur;
		j++;
	}

	return j;
}


//5.查找（判断单链表中是否含有某个元素,如果有，返回它所在的位置信息）
int SelectStaticList(StaticList L, ElemType e) 
{
    int i= L[MaxSize - 1].Cur;
    while (L[i].Cur != 0)
	{
	   if (L[i].Data == e)
		  return i;
	
	   i = L[i].Cur; 
    }

    return FALSE;
}


//6.某个元素的插入 （在第i个结点前插入元素e）
Status InsertStaticList(StaticList L, int i, ElemType e)
{
	if (i<1 || i>LengthStaticList(L) + 1)
		return FALSE;;
	int New_Cur = my_Malloc(L);
	int k = MaxSize - 1;
	if (New_Cur)
	{
		L[New_Cur].Data = e;      
		for (int j = 1; j <= i - 1; j++)
			k = L[k].Cur;
		//走到这儿，k就指向第i-1个结点
		L[New_Cur].Cur = L[k].Cur;    //新的结点指针通过k指向i。 
		L[k].Cur = New_Cur;           //然后i上一个结点的Cur指向新结点，修改成New_Cur。 
		return OK;
	}

	return FALSE;
}


//7.某个元素的删除 （删除第i个结点，并用e返回删除结点的值）
Status DeleteStaticList(StaticList L, int i, ElemType* e)
{
	int k,j;
	if (i<1 || i>ListLength(L))                            
		return FALSE;
	k = MaxSize - 1;
	for (j = 1; j <= i - 1; j++)
		k = L[k].Cur;
	//走到这儿，k就指向第i-1个结点
	j = L[k].Cur;               //j指向第i结点
	e = L[j].Data;
	L[k].Cur = L[j].Cur;          //将i-1指向的结点改为i+1
	my_free(L, j);
	return OK;
}
