#include "../inc/main.h"

int List_Node_Insert_tail(NodeP Head, int data)
{
    NodeP New_Node = (NodeP)malloc(sizeof(Node));
    if (New_Node == NULL)
    {
        printf("新节点申请失败\n");
        return 0;
    }

    New_Node->data = data;
    New_Node->next = NULL;

    NodeP p;
    p->next = NULL;
    for ( p = Head; p->next != NULL; p = p->next);
    p->next =New_Node;

    return 1;
}