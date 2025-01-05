#include "test.h"
typedef int Status;
typedef int ElemType;   
#define MAXSIZE 50  //定义元素的最大个数
/*循环队列的顺序存储结构*/
typedef struct 
{
    ElemType data[MAXSIZE];
    int front;  //头指针
    int rear;   //尾指针,若队列不空，指向队列尾元素的下一个位置
}SqQueue;


//1.初始化
Status InitQueue(SqQueue* Q)
{
    Q->front = 0;
    Q->rear = 0;
    return OK;
}


//2.循环队列判队空
Status isEmpty(SqQueue Q) 
{
    if (Q.rear == Q.front) 
        return TRUE;
    else
        return FALSE;
}


//3.求循环队列长度
int QueueLength(SqQueue Q) 
{
    return (Q.rear - Q.front + MAXSIZE) % MAXSIZE;
    //当rear > front时，此时队列的长度为rear - front。
    // 但当 rear < front时，队列长度分为两段，
    // 一段是QueueSize- front，另一段是0+ rear，
    // 加在一起，队列长度为rear - front + QueueSize。
    //如果按该公式计算，能保证两种情况都成立
}


//4.循环队列入队
Status EnQueue(SqQueue* Q, ElemType e)
{
    if (QueueLength(*Q) == MAXSIZE - 1)
        return FALSE;
    Q->data[Q->rear] = e;
    Q->rear = (Q->rear + 1) % MAXSIZE;

    return OK;
}

//5.循环队列出队
Status DeQueue(SqQueue* Q, ElemType* e)
{
    if (isEmpty(*Q))
        return FALSE;
    *e = Q->data[Q->front];
    Q->front = (Q->front + 1) % MAXSIZE;

    return OK;
}

