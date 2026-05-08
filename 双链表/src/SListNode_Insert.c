#include "../inc/main.h"


int SlistNode_Insert_Tail(NodeP Head, int data)
{
    NodeP New_Node = (NodeP)malloc(sizeof(Node));
    if (New_Node == NULL)
    {
        printf("新节点申请失败\n");
        return 0;
    }
    
    New_Node->data = data;
    NodeP p = NULL;
    for (p = Head; p->next !=NULL; p = p->next);

    p->next = New_Node;
    New_Node->prev = p;
    New_Node->next = NULL;
    return 1;
}

int SlistNode_Insert_Head(NodeP Head, int data)
{
    NodeP New_Node = (NodeP)malloc(sizeof(Node));
    if (New_Node == NULL)
    {
        printf("新节点申请失败\n");
        return 0;
    }
   
    New_Node->data = data;
   
    

    if(Head->next == NULL)
    {
       Head->next = New_Node;
       New_Node->prev = Head;
       New_Node->next = NULL;
    }
    else
    {
        New_Node->prev = Head;
        New_Node->next = Head->next;
        Head->next->prev = New_Node;
        Head->next = New_Node;    
    }
    return 1;
}

int SListNode_Insert_Select(NodeP Head, int t_data, int n_data)
{
    NodeP p = NULL;
    for(p = Head->next ;p!= NULL;p=p->next)
    {
        if(p->data == t_data)
            break;
    }

    if(p == NULL)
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
    


    if(p->next == NULL)
    {
       p->next = New_Node;
       New_Node->prev = p;
       New_Node->next = NULL;
    }
    else
    {
        New_Node->prev = p;
        New_Node->next = p->next;
        p->next->prev = New_Node;
        p->next = New_Node;    
    }

    return 1;
}