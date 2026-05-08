#include "../inc/main.h"

void XListNode_Print(NodeP Head)
{
  for(NodeP p = Head->next; p!=Head;p=p->next)
  {
    printf("%d  ",p->data);
  }
  printf("\n");
}