#include "../inc/main.h"

QueuenManagerp queueManager_init(void)
{
    QueuenManagerp queueManager = (QueuenManagerp)malloc(sizeof(QueuenManager));
    if(queueManager == NULL)
    {
        printf("空间申请失败\n");
        return NULL;
    }

    queueManager->QueueHead = NULL;
    queueManager->QueueTail = NULL;
    queueManager->Size = 0;

    return  queueManager;
}