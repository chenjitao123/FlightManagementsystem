#include "../inc/main.h"


int main(int argc, char const *argv[])
{

    managerp manager = manager_init();
    if(manager == NULL)
    {
        printf("管理员初始化失败\n");
    }
    
    

    return 0;
}
