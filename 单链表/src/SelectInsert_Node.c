#include "../inc/main.h"

int List_Node_Insert_Select(NodeP Head, int t_data, int n_data)
{
    NodeP p = NULL;
    for (p = Head->next; p != NULL; p = p->next)
    {
        if (p->data == t_data)
            break;
    }

    if (p == NULL)
    {
        return 0;
    }

    NodeP New_Node = (NodeP)malloc(sizeof(Node));

    if (New_Node == NULL)
    {
        printf("新节点申请失败\n");
        return 0;
    }

    New_Node->data = n_data;
    New_Node->next = p->next;
    p->next = New_Node;

    return 1;
}