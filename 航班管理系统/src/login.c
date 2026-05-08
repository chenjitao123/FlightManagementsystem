#include "../inc/login.h"

void Login(void)
{
    printf("*******欢迎使用本航司航班管理系统程序********\n");
    int i = 0;
    char name[NAMESIZE];
    char passwd[PASSWD];

    while (i < 3)
    {
        printf("请输入用户名：");
        scanf("%s", name);
        printf("请输入密码：");
        scanf("%s", passwd);
        i++;

        int found = 0;

        if (strcmp("root", name) == 0 && strcmp("root", passwd) == 0)
        {
            CLEAR();
            printf("管理员 root 登录成功！\n");
            LOGINUID = 0;           
            strcpy(LOGINNAME, "root");
            root_interface_selection();  
            return;
        }

        Personnelnodep p;
        for (p = PersonnelHead->next; p != PersonnelHead; p = p->next)
        {
            if (strcmp(p->Personnel.name, name) == 0)
            {
                found = 1; 

                if (strcmp(p->Personnel.passwd, passwd) == 0)
                {
                    CLEAR();
                    printf("登录成功！\n");
                    LOGINUID = p->Personnel.userID;
                    strcpy(LOGINNAME, p->Personnel.name);
                    if (p->Personnel.flag == 1)
                    {
                        root_interface_selection();
                    }
                    else
                    {
                        user_interface_selection();
                    }
                    return;
                }
                else
                {
                    CLEAR();
                    printf("*******欢迎使用本航司航班管理系统程序********\n");
                    printf("密码错误！\n");
                    printf("您还有 %d 次机会\n", 3 - i);
                    goto NEXT_LOGIN; 
                }
            }
        }

        if (!found)
        {
            CLEAR();
            printf("*******欢迎使用本航司航班管理系统程序********\n");
            printf("用户名不存在！\n");
            printf("您还有 %d 次机会\n", 3 - i);
        }

    NEXT_LOGIN:;
    }

    printf("\n账户锁定，请15分钟后再尝试！\n");
    printf("按回车返回主界面...");
    getchar();
    getchar();
    CLEAR();
    Main_interface_selection();
}