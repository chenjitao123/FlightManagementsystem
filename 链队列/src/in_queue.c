#include "../inc/main.h"


bool in_queue(QueuenManagerp queuenManager,EmentType data)
{
    Queuenodep queueNode = (Queuenodep)malloc(sizeof(Queuenode));
    if(queueNode == NULL)
    {
        printf("队列结点空间申请失败\n");
        return false;
    }

    queueNode->data = data;
    queueNode->next = NULL;

    if(queuenManager->Size == 0)
    {
        queuenManager->QueueHead = queueNode;
        queuenManager->QueueTail = queueNode;
        queuenManager->Size++;
    }
    else{
        
        queuenManager->QueueTail->next = queueNode;
        queuenManager->QueueTail = queueNode;
        queuenManager->Size++;
    }


   return true;
}