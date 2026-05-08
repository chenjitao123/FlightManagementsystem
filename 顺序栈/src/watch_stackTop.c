#include "../inc/main.h"

ElementType watch_stackTop(StackManagerp stackManager)
{
 
    if (stackManager == NULL)
    {
        printf("栈指针为空\n");
        return -1;  
    }

    if (stackManager->stack_top == -1)
    {
        printf("空栈，无元素\n");
        return -1;  
    }

    return stackManager->stack[stackManager->stack_top];
}