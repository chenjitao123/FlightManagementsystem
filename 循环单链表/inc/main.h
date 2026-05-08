#ifndef __MAIN_H_
#define __MAIN_H_

#include <stdio.h>
#include <stdlib.h>

typedef struct listNode
{
    int data;
    struct listNode *next;

}Node ,*NodeP;

//新建头节点
NodeP Head_Node();
//尾插
int XListNode_Insert_Tail(NodeP Head, int data);
//头插
int XListNode_Insert_Head(NodeP Head, int data);
//选择插
int XListNode_Insert_Select(NodeP Head, int t_data, int n_data);
//打印
void XListNode_Print(NodeP Head);
//删除
int XListNode_Del(NodeP Head, int t_data);
//销毁
void XLiSTNode_Destroy(NodeP Head);

#endif