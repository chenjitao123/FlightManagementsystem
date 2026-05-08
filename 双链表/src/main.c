#include "../inc/main.h"

int main(int argc, char const *argv[])
{
    NodeP Head =  SListNode_Init();
    if(Head == NULL)
    {
        printf("头节点申请失败\n");
    }

    for(int i = 0; i<3;i++)
    {
        if(SlistNode_Insert_Tail(Head, 30+i) == 1)
            printf("数据%d尾插成功\n",30+i);
        else
            printf("数据%d尾插失败\n",30+i);
    }
    SListNode_Print(Head);

    for(int i = 0; i<3;i++)
    {
        if(SlistNode_Insert_Head(Head, 40+i) == 1)
            printf("数据%d头插成功\n",40+i);
        else
            printf("数据%d头插失败\n",40+i);
    }
    SListNode_Print(Head);


    if(SListNode_Insert_Select( Head, 30, 50) == 1)
        printf("数据%d选择插成功\n",50);
    else
        printf("数据%d选择插失败\n",50);

    if(SListNode_Insert_Select( Head, 40, 60) == 1)
        printf("数据%d选择插成功\n",60);
    else
        printf("数据%d选择插失败\n",60);

    if(SListNode_Insert_Select( Head, 50, 70) == 1)
        printf("数据%d选择插成功\n",70);
    else
        printf("数据%d选择插失败\n",70);
    SListNode_Print(Head);


    if( SListNode_Del( Head, 60) == 1)
        printf("数据%d删除成功\n",60);
    else
        printf("数据%d删除失败\n",60);
    SListNode_Print(Head);
      if( SListNode_Del( Head, 42) == 1)
        printf("数据%d删除成功\n",42);
    else
        printf("数据%d删除失败\n",42);
    SListNode_Print(Head);
      if( SListNode_Del( Head, 41) == 1)
        printf("数据%d删除成功\n",41);
    else
        printf("数据%d删除失败\n",41);
    SListNode_Print(Head);

    SListNode_Destrory(Head);
    SListNode_Print(Head);
    return 0;
}
