#include "../inc/main.h"

void ListNode_Destroy(ListNodeP temp)
{
  free(temp->p);
  free(temp);
}