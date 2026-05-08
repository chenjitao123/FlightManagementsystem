#include "../inc/main.h"

void XSListNode_Print_Head(NodeP Head)
{
  for(NodeP p = Head->next; p!=Head;p=p->next)
  {
    printf("%d  ",p->data);
  }
  printf("\n");
}

void XSListNode_Print_Tail(NodeP Head)
{
  for(NodeP p = Head->prev; p!=Head;p=p->prev)
  {
    printf("%d  ",p->data);
  }
  printf("\n");
}