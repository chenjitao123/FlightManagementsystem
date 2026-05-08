#include "../inc/main.h"


int XSlistNode_Insert_Tail(NodeP Head, int data)
{
    NodeP New_Node = (NodeP)malloc(sizeof(Node));
    if (New_Node == NULL)
    {
        printf("新节点申请失败\n");
        return 0;
    }
    
    New_Node->data = data;
    
    New_Node->prev = Head->prev;
    New_Node->next = Head;
    Head->prev->next = New_Node;
    Head->prev = New_Node;

    return 1;
}

int XSlistNode_Insert_Head(NodeP Head, int data)
{
    NodeP New_Node = (NodeP)malloc(sizeof(Node));
    if (New_Node == NULL)
    {
        printf("新节点申请失败\n");
        return 0;
    }
  
    New_Node->data = data;

    New_Node->prev = Head;
    New_Node->next = Head->next;
    Head->next->prev = New_Node;
    Head->next = New_Node;
    
    return 1;
}

int XSListNode_Insert_Select(NodeP Head, int t_data, int n_data)
{
    NodeP p = NULL;
    for(p = Head->next ;p!= Head;p=p->next)
    {
        if(p->data == t_data)
            break;
    }

    if(p == Head)
    {
        printf("没有该数据\n");   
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
    New_Node->prev = p;
    p->next->prev = New_Node;
    p->next = New_Node;


    return 1;
}