#include "../inc/main.h"


managerp manager_init(void)
{
    managerp manager = (managerp)malloc(sizeof(manager));
    if(manager == NULL)
    {
        printf("管理员空间申请失败！");
        return ;
    }

    return manager;
}