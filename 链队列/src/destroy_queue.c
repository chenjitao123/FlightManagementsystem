#include "../inc/main.h"

void destroy_queue(QueuenManagerp queuenManager)
{
    Queuenodep p ,q;
    p=q=queuenManager->QueueHead;
    
    for(;q!= NULL;)
    {
        q = q->next;
        free(p);
        p = q;
    }
}