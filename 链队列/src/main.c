#include "../inc/main.h"

int main(int argc, char const *argv[])
{
    EmentType data;

    QueuenManagerp queuenManager = queueManager_init();
    if(queuenManager == NULL)
    {
        printf("管理员初始化失败\n");
    }
    
    //入队
    in_queue(queuenManager,10);
    print_queue( queuenManager);
    in_queue(queuenManager,20);
    print_queue( queuenManager);
    in_queue(queuenManager,30);
    print_queue( queuenManager);
    in_queue(queuenManager,40);
    print_queue( queuenManager);

    //出队
    out_queue(queuenManager,&data);
    printf("%d出队\n",data);
    out_queue(queuenManager,&data);
    printf("%d出队\n",data);
    out_queue(queuenManager,&data);
    printf("%d出队\n",data);

    print_queue( queuenManager);

    destroy_queue( queuenManager);
    free(queuenManager);

    print_queue( queuenManager);

    return 0;
}
