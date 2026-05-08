#include "../inc/main.h"

StackManagerp  StackManager_init()
{
    StackManagerp manager = (StackManagerp)malloc(sizeof(StackManager));
    if(manager == NULL)
    {
        printf("申请空间失败\n");
        return NULL;
    }
    
    bzero(manager->stack,sizeof(int)*MAXSIZE);
    manager->stack_top = -1;

    return manager;
}


