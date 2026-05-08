#include "../inc/main.h"

NodeP XSListNode_Init()
{
    NodeP temp = (NodeP)malloc(sizeof(Node));
    if (temp == NULL)
    {
        printf("申请失败\n");
        return NULL;
    }

    temp->prev = temp;
    temp->next = temp;

    return temp;
}