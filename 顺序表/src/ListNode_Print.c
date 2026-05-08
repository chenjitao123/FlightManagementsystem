#include "../inc/main.h"

void ListNode_Print(ListNodeP temp)
{

    for (int i = 0; i < temp->last + 1; i++)
    {
        printf("%d  ", temp->p[i]);
    }
    printf("\n");
}