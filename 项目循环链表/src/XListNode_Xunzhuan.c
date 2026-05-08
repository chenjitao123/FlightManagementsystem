#include "../inc/main.h"



void XListNode_Xunzhuan(NodeP Head, int val)
{


   if (Head == NULL || Head->next == Head)
        return;

    NodeP q = Head;
    
    while(1)
    {
    
        NodeP p = q;
        for(int i = 0; i < val; i++)
        {
            p = p->next;
        }
        if(p->next == Head)
            break;

        q = q->next;
    }

    XListNode_Print1(q->next);



}