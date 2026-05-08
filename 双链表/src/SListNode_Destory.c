#include "../inc/main.h"

void  SListNode_Destrory(NodeP Head)
{
    NodeP p,q;
    for(p=q=Head->next;q!=NULL;)
    {
        q=q->next;
        free(p);
        p=q;
    }
    free(Head);
}