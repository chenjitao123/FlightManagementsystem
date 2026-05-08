#ifndef __MAIN_H_
#define __MAIN_H_

#include <stdio.h>
#include <stdlib.h>

typedef struct listNode
{
    int data;
    struct listNode *next;
}Node ,*NodeP;

//头节点申请
NodeP Head_Node();
//尾插法
int List_Node_Insert_tail(NodeP Head, int data);
//头插法
int List_Node_Insert_Head(NodeP Head, int data);
//选择插
int List_Node_Insert_Select(NodeP Head, int t_data,int n_data);
//删除
int List_Node_Del(NodeP Head, int t_data);
//打印链表
void List_Node_Print(NodeP Head);
//销毁
void  List_Node_Destroy(NodeP Head);

#endif
