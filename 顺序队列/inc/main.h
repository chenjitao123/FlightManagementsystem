#ifndef __MAIN_H_
#define __MAIN_H_

#include <stdio.h>
#define   MAXSIZE  100

typedef struct person
{
    int queue[MAXSIZE];
    int queueHead;
    int queueTail;

}queueManager ,*queueManagerp;

#endif