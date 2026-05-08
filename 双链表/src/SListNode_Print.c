#include "../inc/main.h"

void SListNode_Print(NodeP Head)
{
  for(NodeP p = Head->next; p!=NULL;p=p->next)
  {
    printf("%d  ",p->data);
  }
  printf("\n");
}