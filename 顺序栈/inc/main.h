#ifndef __MAIN_H_
#define __MAIN_H_

#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>

#define MAXSIZE 100

typedef int ElementType;

typedef struct  StackMan
{
 
    ElementType stack[MAXSIZE];
    ElementType stack_top;
    
}StackManager,*StackManagerp;

StackManagerp  StackManager_init();

bool push_stack(StackManagerp stackManager,ElementType data);

int watch_stackTop(StackManagerp stackManager);

bool pop_stack(StackManagerp stackManager,ElementType *data);

#endif