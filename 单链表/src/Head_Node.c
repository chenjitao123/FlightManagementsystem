#include "../inc/main.h"

NodeP Head_Node()
{
    NodeP temp = (NodeP)malloc(sizeof(Node));

    if (temp == NULL)
    {
        printf("申请失败\n");
        return NULL;
    }

    temp->next = NULL;

    return temp;
}