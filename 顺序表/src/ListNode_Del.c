#include "../inc/main.h"

int ListNode_Del(ListNodeP temp, int mubiao_data)
{
   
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
        for (int i = x; i < temp->last; i++)
        {
            temp->p[i] = temp->p[i+1];
           
        }
         temp->last--;
         return 1;
    }
}