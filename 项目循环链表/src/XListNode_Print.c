#include "../inc/main.h"

void XListNode_Print(NodeP Head)
{
  for(NodeP p = Head->next; p!=Head;p=p->next)
  {
  
       printf("%d  ",p->data);
  }
  printf("\n");
}

void XListNode_Print1(NodeP Head)
{
    NodeP p = Head;
    do{
        if(p->data == 0)
        {
            p = p->next;
            continue;
        }
        printf("%d  ", p->data);
        p = p->next;
    }while(p!=Head);
    
    printf("\n");
}