#include "../inc/main.h"

ListNodeP ListNode_Init(int size)
{
    ListNodeP temp = (ListNodeP)malloc(sizeof(ListNode));

    if(temp == NULL)
    {
        printf("管理员申请失败！\n");
        return NULL;
    }

    temp->p = (int *)malloc(sizeof(int)*size);

    if(temp->p == NULL)
    {
        free(temp);
        printf("数组分配失败！\n");
        return NULL;
    }

    temp->size = size;
    temp->last = -1;

    return temp;
}