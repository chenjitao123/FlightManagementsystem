#include "../inc/register.h"

int Register(void)
{
   printf("*******欢迎使用本航司航班管理系统程序********\n");
   char a;
   Personnelnodep New_Node = (Personnelnodep)malloc(sizeof(Personnelnode));
    if (New_Node == NULL)
    {
        printf("(用户)新节点申请失败\n");
        return 0;
    }
    
    New_Node->Personnel.userID = ++UID;

    printf("请输入用户名: ");
    scanf("%s",New_Node->Personnel.name);

    printf("请输入密  码: ");
    scanf("%s",New_Node->Personnel.passwd);

    printf("请输入性  别: ");
    scanf("%s",New_Node->Personnel.gender);
  
    printf("请输入电话号码: ");
    scanf("%s",New_Node->Personnel.phonenumber);

    New_Node->prev = PersonnelHead->prev;
    New_Node->next = PersonnelHead;
    PersonnelHead->prev->next = New_Node;
    PersonnelHead->prev = New_Node;
    
    getchar();
    printf("是否直接登录或回到主界面Y/N:");
    scanf("%c",&a);
    CLEAR();
    if(a == 'Y'|| a == 'y')
        user_interface_selection();
  
 return 1;
}
