#ifndef __MAIN_H_
#define __MAIN_H_

#include <stdio.h>
#include <stdlib.h>

#define MaxSize 20

//管理员类
typedef struct Node
{
    int size;
    int last;
    int *p;
} ListNode, *ListNodeP;

// 数组初始化
ListNodeP ListNode_Init(int size);

// 数据写入
//尾插
int ListNode_InsertData_tail(ListNodeP temp, int data);
//头插
int ListNode_InsertData_head(ListNodeP temp, int data);
//选择插
int ListNode_InsertData_selct(ListNodeP temp, int mubiao_data, int charu_data);
//删除
int ListNode_Del(ListNodeP temp, int mubiao_data);
// 数组输出
void ListNode_Print(ListNodeP temp);
//销毁
void ListNode_Destroy(ListNodeP temp);

#endif