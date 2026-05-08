#include "../inc/main.h"

int List_Node_Del(NodeP Head, int t_data)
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

    NodeP q;
    for(q=Head;q->next!=p;q=q->next);

    q->next = p->next;

    free(p);

    return 1;

}