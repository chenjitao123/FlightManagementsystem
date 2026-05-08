#include "../inc/main.h"


bool pop_stack(StackManagerp stackManager,ElementType *data)
{
    if(stackManager->stack_top == -1)
    {
        printf("栈空,无元素\n");
        return false;
    }

     *data = stackManager->stack[stackManager->stack_top];
     stackManager->stack[stackManager->stack_top] = 0;
     stackManager->stack_top--;
     
    return true;
}