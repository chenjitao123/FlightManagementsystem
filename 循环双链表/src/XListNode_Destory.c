#include "../inc/main.h"

void  XSListNode_Destrory(NodeP Head)
{
    NodeP  p,q;
    for(p=q=Head->next;q!=Head;)
    {
        q=q->next;
        free(p);
        p=q;
    }
    free(Head);
}