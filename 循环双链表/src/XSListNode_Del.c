#include "../inc/main.h"

int XSListNode_Del(NodeP Head, int t_data)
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

    p->next->prev = p->prev;
    p->prev->next = p->next;
    free(p);
    
    return 1;
}