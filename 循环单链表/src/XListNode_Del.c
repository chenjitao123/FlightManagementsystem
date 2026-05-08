#include "../inc/main.h"

int XListNode_Del(NodeP Head, int t_data)
{
    NodeP p = NULL;
    for(p = Head->next ;p!=Head;p=p->next)
    {
        if(p->data == t_data)
            break;
    }

    if(p == Head)
    {
        printf("没有该数据\n");   
        return 0;
    }

    NodeP q;
    for(q=Head;q->next!=p;q=q->next);

    q->next=p->next;
    free(p);

    return 1;

}