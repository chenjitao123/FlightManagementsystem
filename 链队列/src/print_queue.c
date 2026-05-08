#include "../inc/main.h"

void print_queue(QueuenManagerp queuenManager)
{

    for(Queuenodep p =queuenManager->QueueHead; p!= NULL;p = p->next)
    {
        printf("%d ",p->data);
    }
    printf("\n");
}