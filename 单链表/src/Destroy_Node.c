#include "../inc/main.h"

void  List_Node_Destroy(NodeP Head)
{
  NodeP p,q;
  for(p=q=Head;q!=NULL;)
  {
    q=q->next;
    free(p);
    p=q; 
  }
}