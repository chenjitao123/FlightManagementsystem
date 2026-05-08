#include "../inc/main.h"

int SListNode_Del(NodeP Head, int t_data)
{
    NodeP p = NULL;
    for(p = Head->next ;p!=NULL;p=p->next)
    {
        if(p->data == t_data)
            break;
    }

    if(p == NULL)
    {
        printf("没有该数据\n");   
        return 0;
    }

    if(p->next == NULL)
    {
        p->prev->next = NULL;
        free(p);
    }
    else
    {
    p->next->prev = p->prev;
    p->prev->next = p->next;
    free(p);
    }
    return 1;
}