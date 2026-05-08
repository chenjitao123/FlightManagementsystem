#include "../inc/main.h"

int main(int argc, char const *argv[])
{
    NodeP Head = Head_Node();
    if(Head == NULL)
    {
        printf("头节点申请失败\n");
    }

   
   printf("初始链表：\n");
   for( int i= 0; i<5;i++)
    {
        XListNode_Insert_Tail( Head, i+1);
            
    }
    XListNode_Print(Head);

    int val;

    printf("请选择旋转位数 1/2: \n");
    scanf("%d",&val);
    printf("旋转结果： \n");
    XListNode_Xunzhuan( Head, val);

    return 0;
}
