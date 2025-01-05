#include "test.h"
typedef int Status;
typedef int ElemType;
/*循环队列的链式存储结构*/
typedef struct QueueNode
{
	ElemType data; //存储数据
	struct QueueNode* next; //记录下一个节点
}QNode, *QueuePtr;

//保存队头和队尾
typedef struct Queue
{
	QueuePtr front; //头指针
	QueuePtr rear; //尾指针
}LinkQueue;



// 1.初始化
Status InitQueue(LinkQueue* Q)
{
	assert(Q);//传入的队列地址不能为空
	Q->front = Q->rear = NULL;
}


// 2.销毁
void DestoryQueue(LinkQueue* Q)
{
	assert(Q);
	QueuePtr p = Q->front->next;
	QueuePtr q;
	while (q)
	{
		q = p->next;
		free(p);
		p = NULL;
		p = q;
	}
	Q->front = Q->rear = NULL;
}


// 3.求表长
int QueueLength(LinkQueue Q)
{
	QueuePtr p = Q.front;
	int count = 0;
	while (p)
	{
		count++;
		p = p->next;
	}
}


// 4.入队
Status EnQueue(LinkQueue* Q, ElemType e)
{
	QueuePtr s = (QueuePtr)malloc(sizeof(QNode));
	if(s==NULL)        return FALSE;
	s->data = e;
	Q->rear->next = s;
	Q->rear = s;
	return OK;
}


// 5.出队
Status DeQueue(LinkQueue* Q, ElemType* e)
{
	QueuePtr p;
	if(isEmpty(*Q))		return FALSE;
	p = Q->front->next;
	if (Q->rear == p)
	{
		free(p);
		p = NULL;
		Q->rear = Q->front;
		return OK;
	}
	*e = p->data;
	Q->front->next = p->next;
	free(p);
	p = NULL;

	return OK;
}


// 6.判空
Status isEmpty(LinkQueue Q)
{
	if (Q.rear == Q.front == NULL)
		return TRUE;
	else
		return FALSE;
}