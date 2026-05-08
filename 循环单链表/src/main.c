#include "../inc/main.h"

int main(int argc, char const *argv[])
{
    NodeP Head = Head_Node();
    if(Head == NULL)
    {
        printf("头节点申请失败\n");
    }

   for(int i = 0; i<3;i++)
    {
        if(XListNode_Insert_Tail( Head, 20+i) == 1)
            printf("数据%d尾插成功\n",20+i);
        else
            printf("数据%d尾插失败\n",20+i);
    }
    XListNode_Print(Head);

    for(int i = 0; i<3;i++)
    {
        if(XListNode_Insert_Head( Head, 30+i) == 1)
            printf("数据%d头插成功\n",30+i);
        else
            printf("数据%d头插失败\n",30+i);
    }
    XListNode_Print(Head);

    if(XListNode_Insert_Select( Head, 30, 40) == 1)
        printf("数据%d选择插成功\n",40);
    else
        printf("数据%d选择插失败\n",40);

    if(XListNode_Insert_Select( Head, 40, 50) == 1)
        printf("数据%d选择插成功\n",50);
    else
        printf("数据%d选择插失败\n",50);

    if(XListNode_Insert_Select( Head, 50, 60) == 1)
        printf("数据%d选择插成功\n",60);
    else
        printf("数据%d选择插失败\n",60);
    XListNode_Print(Head);


    if( XListNode_Del( Head, 20) == 1)
        printf("数据%d删除成功\n",20);
    else
        printf("数据%d删除失败\n",20);
     XListNode_Print(Head);

    XLiSTNode_Destroy(Head);
    XListNode_Print(Head);

    return 0;
}
