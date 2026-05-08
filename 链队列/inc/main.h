#ifndef __MAIN_H_
#define __MAIN_H_

typedef  int  EmentType;

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

typedef struct node
{
    EmentType   data;
    struct node *next; 

}Queuenode ,*Queuenodep;


typedef struct person
{
    Queuenodep  QueueHead;
    Queuenodep  QueueTail;
    EmentType   Size;
} QueuenManager,* QueuenManagerp;


QueuenManagerp queueManager_init(void);

bool in_queue(QueuenManagerp queuenManager,EmentType data);

bool out_queue(QueuenManagerp queuenManager,EmentType *data);

void print_queue(QueuenManagerp queuenManager);

void destroy_queue(QueuenManagerp queuenManager);

#endif