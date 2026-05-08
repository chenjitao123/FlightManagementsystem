#include "../inc/main.h"

int main(int argc, char const *argv[])
{
    NodeP Head =  Head_Node();
    if(Head ==  NULL)
    {
        printf("头结点初始化失败\n");
    }

    for(int i = 0; i<3;i++)
    {
        if(List_Node_Insert_tail( Head, 20+i) == 1)
            printf("数据%d尾插成功\n",20+i);
        else
            printf("数据%d尾插插入失败\n",20+i);
    }
    List_Node_Print(Head);

    for(int i = 0; i<3;i++)
    {
        if(List_Node_Insert_Head( Head, 30+i) == 1)
            printf("数据%d头插成功\n",30+i);
        else
            printf("数据%d头插失败\n",30+i);
    }
    List_Node_Print(Head);


    for(int i = 0; i<3;i++)
    {
        if(List_Node_Insert_Select( Head, 31,40+i) == 1)
            printf("数据%d选择插成功\n",40+i);
        else
            printf("数据%d选择插失败\n",40+i);
    }
    List_Node_Print(Head);
          
   
    if(List_Node_Del(Head, 42)==1)
       printf("数据%d删除成功\n",42);
    else
      printf("数据%d删除失败\n",42);
    List_Node_Print(Head);


    List_Node_Destroy( Head);
    List_Node_Print(Head);
    
    return 0;
}
