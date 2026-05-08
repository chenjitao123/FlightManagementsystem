#include "../inc/main.h"


bool out_queue(QueuenManagerp queuenManager,EmentType *data)
{
    if(queuenManager->Size == 0)
    {
        printf("该队列为空\n");
        return false;
    }

    Queuenodep p = queuenManager->QueueHead;
    *data  = p->data;

    queuenManager->QueueHead = p->next;
    queuenManager->Size--;
    free(p);

    return true;
}