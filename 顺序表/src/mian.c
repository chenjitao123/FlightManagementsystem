#include "../inc/main.h"

int main(int argc, char const *argv[])
{

    // 初始化管理员和数组
    ListNodeP Manager = ListNode_Init(20);

    if (Manager == NULL)
        printf("初始化失败！！！！");

    // 尾插
    for (int i = 0; i < 3; i++)
    {
        if (ListNode_InsertData_tail(Manager, 10 + i) == 0)
            printf("尾插数据%d失败\n", 10 + i);
        else
            printf("尾插数据%d成功\n", 10 + i);

      
    }
     ListNode_Print(Manager);

    //头插
    for (int i = 0; i < 3; i++)
    {

      if (ListNode_InsertData_head(Manager, 20 + i) == 0)
            printf("头插数据%d失败\n", 20 + i);
        else
            printf("头插数据%d成功\n", 20 + i);
    }
     ListNode_Print(Manager);

    //选择插入
     ListNode_InsertData_selct( Manager, 20, 30);
     ListNode_InsertData_selct( Manager, 30, 40);
     ListNode_InsertData_selct( Manager, 40, 50);
     ListNode_Print(Manager);

     //数据删除
    ListNode_Del(Manager, 40);
     // 数组打印
     ListNode_Print(Manager);

    //销毁
    ListNode_Destroy(Manager);
     Manager =NULL;
    ListNode_Print(Manager);

    return 0;
}
