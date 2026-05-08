#include "../inc/main.h"

int main(int argc, char const *argv[])
{
    ElementType data;
    ElementType a;

    StackManagerp stackManager = StackManager_init();
    if(stackManager == NULL)
    {
        printf("初始化失败\n");
        return 0;
    }

    //压栈
    push_stack(stackManager,10);
    printf("栈顶元素为：%d\n" , watch_stackTop(stackManager));

    push_stack(stackManager,20);
    printf("栈顶元素为：%d\n" , watch_stackTop(stackManager));

    push_stack(stackManager,30);
    printf("栈顶元素为：%d\n" , watch_stackTop(stackManager));

    push_stack(stackManager,40);
    printf("栈顶元素为：%d\n" , watch_stackTop(stackManager));


    //出栈
    pop_stack(stackManager,&data);
    printf("%d  \n",data);
    printf("栈顶元素为：%d\n" , watch_stackTop(stackManager));

    pop_stack(stackManager,&data);
    printf("%d  \n",data);
    printf("栈顶元素为：%d\n" , watch_stackTop(stackManager));

    pop_stack(stackManager,&data);
    printf("%d  \n",data);
    printf("栈顶元素为：%d\n" , watch_stackTop(stackManager));

    return 0;
}
