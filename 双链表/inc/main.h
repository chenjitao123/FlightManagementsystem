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
NodeP SListNode_Init();
//尾插
int SlistNode_Insert_Tail(NodeP Head, int data);
//头插
int SlistNode_Insert_Head(NodeP Head, int data);
//选择插
int SListNode_Insert_Select(NodeP Head, int t_data, int n_data);
//打印
void SListNode_Print(NodeP Head);
//删除
int SListNode_Del(NodeP Head, int t_data);
//销毁
void  SListNode_Destrory(NodeP Head);

#endif
