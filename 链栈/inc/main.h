#ifndef __MAIN_H_
#define __MAIN_H_

#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
     int data;
     struct node *next;
   
}stackNode ,*stackNodep;


typedef struct person
{
   int size;

   stackNodep top;

}manager,*managerp;



managerp manager_init(void);

#endif