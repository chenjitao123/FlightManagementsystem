#include "../inc/main.h"

int main(int argc, char const *argv[])
{
    NodeP Head =  XSListNode_Init();
    if(Head == NULL)
    {
        printf("头节点申请失败\n");
    }

   XSlistNode_Insert_Tail(Head,20);
   XSlistNode_Insert_Tail(Head,30);
   XSlistNode_Insert_Tail(Head,40);
   printf("尾插20,30,40,结果如下：\n");
   XSListNode_Print_Head(Head);

   XSlistNode_Insert_Head(Head,50);
   XSlistNode_Insert_Head(Head,60);
   XSlistNode_Insert_Head(Head,70);
   printf("头插50,60,70,结果如下：\n");
   XSListNode_Print_Head(Head);

   XSListNode_Insert_Select(Head, 50, 51);
   XSListNode_Insert_Select(Head, 60, 61);
   XSListNode_Insert_Select(Head, 70, 71);
   XSListNode_Insert_Select(Head, 71, 72);
   printf("选插51,61,71,结果如下：\n");
   XSListNode_Print_Head(Head);

   XSListNode_Del(Head, 72);
   printf("删除72,结果如下：\n");
   XSListNode_Print_Head(Head);


   printf("顺序打印\n");
   XSListNode_Print_Head(Head);
   printf("逆序打印\n");
   XSListNode_Print_Tail(Head);

   XSListNode_Destrory( Head);
   XSListNode_Print_Head(Head);

   return 0;
}
