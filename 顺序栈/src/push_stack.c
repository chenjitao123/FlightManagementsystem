#include "../inc/main.h"


bool push_stack(StackManagerp stackManager,ElementType data)
{
    if(stackManager->stack_top+1 == MAXSIZE)
    {
        printf("栈已满,无法入栈");
        return false;
    }

    stackManager->stack[++stackManager->stack_top] = data;
    
    return true;
}