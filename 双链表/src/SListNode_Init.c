#include "../inc/main.h"

NodeP SListNode_Init()
{
    NodeP temp = (NodeP)malloc(sizeof(Node));
    if (temp == NULL)
    {
        printf("申请失败\n");
        return NULL;
    }

    temp->prev = NULL;
    temp->next = NULL;

    return temp;
}