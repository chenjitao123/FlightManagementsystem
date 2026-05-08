#include "../inc/main.h"

int ListNode_InsertData_tail(ListNodeP temp, int data)
{

    if (temp->last + 1 == temp->size)
    {
        printf("该数组已满，插入失败！！！");
        return 0;
    }

    temp->p[++temp->last] = data;

    return 1;
}

int ListNode_InsertData_head(ListNodeP temp, int data)
{
    if (temp->last + 1 == temp->size)
    {
        printf("该数组已满，插入失败！！！");
        return 0;
    }

    for (int i = temp->last; i >= 0; i--)
    {
        temp->p[i + 1] = temp->p[i];
    }

    temp->p[0] = data;

    temp->last++;

    return 1;
}

int ListNode_InsertData_selct(ListNodeP temp, int mubiao_data, int charu_data)
{
    if (temp->last + 1 == temp->size)
    {
        printf("该数组已满，插入失败！！！");
        return 0;
    }

    if (temp->last == -1)
    {
        printf("该数组为空数组\n");
        return 0;
    }

    int x = -1;

    for (int i = 0; i < temp->last + 1; i++)
    {
        if (temp->p[i] == mubiao_data)
        {
            x = i;
            break;
        }
    }

    if (x == -1)
    {
        printf("该数组中无目标数据\n");
        return 0;
    }
    else
    {
        for (int i = temp->last; i > x; i--)
        {
            temp->p[i + 1] = temp->p[i];
           
        }
         temp->p[x + 1] = charu_data;
         temp->last++;
         return 1;
    }

}