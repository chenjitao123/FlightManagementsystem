#ifndef __MAIN_H_
#define __MAIN_H_

#include <stdio.h>
#include <stdlib.h>

typedef struct listNode
{
    int data;
    struct listNode *prev,*next;
}Node ,*NodeP;

//初始化
NodeP XSListNode_Init();
//尾插
int XSlistNode_Insert_Tail(NodeP Head, int data);
//头插
int XSlistNode_Insert_Head(NodeP Head, int data);
//选择插
int XSListNode_Insert_Select(NodeP Head, int t_data, int n_data);
//打印
void XSListNode_Print_Head(NodeP Head);

void XSListNode_Print_Tail(NodeP Head);

int XSListNode_Del(NodeP Head, int t_data);

void  XSListNode_Destrory(NodeP Head);

#endif
