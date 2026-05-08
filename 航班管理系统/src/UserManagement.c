#include "../inc/UserManagement.h"

// 打印所有用户信息
void user_info_Print(void)
{
    printf("*******欢迎使用本航司用户信息系统程序********\n");
    printf("*********** 用 户 信 息 列 表 **************\n");

    printf("%-10s %-10s %-10s %-20s %-10s\n",
           "用户ID", "姓名", "性别", "电话", "是否为管理员");

    if (PersonnelHead->next == PersonnelHead)
    {
        printf("==============================================================\n");
        printf("                        无人员信息！\n");
        printf("==============================================================\n");
    }
    else
    {
        for (Personnelnodep p = PersonnelHead->next; p != PersonnelHead; p = p->next)
        {
            printf("%-10lld %-10s %-10s %-20s %-10s\n",
                   p->Personnel.userID,
                   p->Personnel.name,
                   p->Personnel.gender,
                   p->Personnel.phonenumber,
                   p->Personnel.flag == 1 ? "是" : "否");
        }
    }
    printf("\n按回车返回...");
    getchar();
    CLEAR();
}


void user_info_add(void)
{   
    char a;

Useraddstart:
    printf("*******欢迎使用本航司用户添加系统程序********\n");

    Personnelnodep New_Node = (Personnelnodep)malloc(sizeof(Personnelnode));
    if (New_Node == NULL)
    {
        printf("用户新节点申请失败\n");
        return; 
    }

    New_Node->Personnel.userID = ++UID;

    printf("请输入用户名: ");
    scanf("%s", New_Node->Personnel.name);
    printf("请输入密  码: ");
    scanf("%s", New_Node->Personnel.passwd);
    printf("请输入性  别: ");
    scanf("%s", New_Node->Personnel.gender);
    printf("请输入电话号码: ");
    scanf("%s", New_Node->Personnel.phonenumber);
    
    getchar(); // 清理缓冲区
    printf("是否设置为管理员(Y/N): ");
    scanf("%c", &a);
    if(a == 'Y'|| a == 'y')
        New_Node->Personnel.flag = 1;
    else
        New_Node->Personnel.flag = 0;

    // 插入链表
    New_Node->prev = PersonnelHead->prev;
    New_Node->next = PersonnelHead;
    PersonnelHead->prev->next = New_Node;
    PersonnelHead->prev = New_Node;

    printf("\n用户添加成功！\n");

  
    getchar(); 
    printf("继续增加用户(Y) / 返回菜单(Q): ");
    scanf("%c", &a);

    if (a == 'y' || a == 'Y')
    {
        CLEAR();
        goto Useraddstart;
    }
    else
    {
        CLEAR();
        return;
    }
}

void user_info_find(void)
{
    char key[50];  // 查询关键词
    char a;
    int choice;

RESTART:
    CLEAR();
    printf("*******欢迎使用本航司用户查询系统程序********\n");
    printf("1. 按用户ID查询\n");
    printf("2. 按姓名查询\n");
    printf("3. 按性别查询\n");
    printf("4. 按电话查询\n");
    printf("5. 按管理员身份查询(1/0)\n");
    printf("6. 遍历所有用户\n");
    printf("请选择查询方式(1-6)：");
    scanf("%d", &choice);
    getchar();

    // 统一表头
    printf("\n【查询结果】\n");
    printf("%-10s %-10s %-10s %-20s %-10s\n",
           "用户ID", "姓名", "性别", "电话", "是否为管理员");
    printf("--------------------------------------------------------------------------\n");

    int found = 0;
    
    if (choice == 1) {
        printf("请输入用户ID：");
        scanf("%s", key);
        getchar();
        for (Personnelnodep p = PersonnelHead->next; p != PersonnelHead; p = p->next) {
            char id_str[30];
            sprintf(id_str, "%lld", p->Personnel.userID);
            if (strcmp(id_str, key) == 0) {
                found = 1;
                printf("%-10lld %-10s %-10s %-20s %-10s\n",
                       p->Personnel.userID, p->Personnel.name, p->Personnel.gender,
                       p->Personnel.phonenumber, p->Personnel.flag == 1 ? "是" : "否");
            }
        }
    }
    else if (choice == 2) {
        printf("请输入姓名：");
        scanf("%s", key);
        getchar();
        for (Personnelnodep p = PersonnelHead->next; p != PersonnelHead; p = p->next) {
            if (strcmp(p->Personnel.name, key) == 0) {
                found = 1;
                printf("%-10lld %-10s %-10s %-20s %-10s\n",
                       p->Personnel.userID, p->Personnel.name, p->Personnel.gender,
                       p->Personnel.phonenumber, p->Personnel.flag == 1 ? "是" : "否");
            }
        }
    }
    else if (choice == 3) {
        printf("请输入性别(男/女)：");
        scanf("%s", key);
        getchar();
        for (Personnelnodep p = PersonnelHead->next; p != PersonnelHead; p = p->next) {
            if (strcmp(p->Personnel.gender, key) == 0) {
                found = 1;
                printf("%-10lld %-10s %-10s %-20s %-10s\n",
                       p->Personnel.userID, p->Personnel.name, p->Personnel.gender,
                       p->Personnel.phonenumber, p->Personnel.flag == 1 ? "是" : "否");
            }
        }
    }
    else if (choice == 4) {
        printf("请输入电话号码：");
        scanf("%s", key);
        getchar();
        for (Personnelnodep p = PersonnelHead->next; p != PersonnelHead; p = p->next) {
            if (strcmp(p->Personnel.phonenumber, key) == 0) {
                found = 1;
                printf("%-10lld %-10s %-10s %-20s %-10s\n",
                       p->Personnel.userID, p->Personnel.name, p->Personnel.gender,
                       p->Personnel.phonenumber, p->Personnel.flag == 1 ? "是" : "否");
            }
        }
    }
    else if (choice == 5) {
        printf("请输入身份(1-管理员 0-普通用户)：");
        scanf("%s", key);
        getchar();
        for (Personnelnodep p = PersonnelHead->next; p != PersonnelHead; p = p->next) {
            char flag_str[5];
            sprintf(flag_str, "%d", p->Personnel.flag);
            if (strcmp(flag_str, key) == 0) {
                found = 1;
                printf("%-10lld %-10s %-10s %-20s %-10s\n",
                       p->Personnel.userID, p->Personnel.name, p->Personnel.gender,
                       p->Personnel.phonenumber, p->Personnel.flag == 1 ? "是" : "否");
            }
        }
    }
    else if (choice == 6) {
        for (Personnelnodep p = PersonnelHead->next; p != PersonnelHead; p = p->next) {
            found = 1;
            printf("%-10lld %-10s %-10s %-20s %-10s\n",
                   p->Personnel.userID, p->Personnel.name, p->Personnel.gender,
                   p->Personnel.phonenumber, p->Personnel.flag == 1 ? "是" : "否");
        }
    }

    else {
        printf("                      输入无效！\n");
    }
    if (!found && choice >= 1 && choice <= 5) {
        printf("                      未找到符合条件的用户！\n");
    }
    if (!found && choice == 6) {
        printf("                      暂无用户信息！\n");
    }
    printf("\n是否继续查询(Y),退出(Q): ");
    scanf("%c", &a);
    getchar();

    if (a == 'y' || a == 'Y') {
        goto RESTART;
    } else {
        CLEAR();
        return;
    }
}

void user_info_del(void)
{
    char name[20];
    char a;

RESTART:
    printf("*******欢迎使用本航司用户删除系统程序********\n");
    printf("请输入要删除的用户名：");
    scanf("%s", name);
    getchar();

    int found = 0;
    Personnelnodep p;

    for (p = PersonnelHead->next; p != PersonnelHead; p = p->next)
    {
        if (strcmp(p->Personnel.name, name) == 0)
        {
            found = 1;
            printf("确认删除该用户(Y/N)：");
            scanf("%c", &a);
            getchar();

            if (a == 'y' || a == 'Y')
            {
    
                p->prev->next = p->next;
                p->next->prev = p->prev;
                free(p);
                printf("用户删除成功\n");
            }
            else
            {
                printf("已取消删除\n");
            }
            break;
        }
    }

    if (!found)
    {
        printf("==============================================================\n");
        printf("                     无此用户！\n");
        printf("==============================================================\n");
    }

    printf("\n是否继续删除(Y),返回菜单(Q): ");
    scanf("%c", &a);
    getchar();

    if (a == 'y' || a == 'Y')
    {
        CLEAR();
        goto RESTART;
    }
    else
    {
        CLEAR();
        return;
    }
}

void user_info_modify(void)
{
    char name[20];   
    char a;
    int choose;      

RESTART:
    printf("*******欢迎使用本航司用户修改系统********\n");
    printf("请输入要修改的用户名：");
    scanf("%s", name);
    getchar();

    int found = 0;
    Personnelnodep p;

    for (p = PersonnelHead->next; p != PersonnelHead; p = p->next)
    {
        if (strcmp(p->Personnel.name, name) == 0)
        {
            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("===========================================\n");
        printf("              未找到该用户！\n");
        printf("===========================================\n");

        printf("\n继续操作(Y) / 返回菜单(Q): ");
        scanf("%c", &a);
        getchar();

        if (a == 'y' || a == 'Y')
        {
            CLEAR();
            goto RESTART;
        }
        else
        {
            CLEAR();
            root_interface_selection();
        }
    }

  
    while (1)
    {
        CLEAR();
        printf("******* 当前修改用户：%s *******\n", p->Personnel.name);
        printf("1 —— 修改用户名\n");
        printf("2 —— 修改密码\n");
        printf("3 —— 修改性别\n");
        printf("4 —— 修改电话\n");
        printf("5 —— 修改管理员权限\n");
        printf("0 —— 保存并退出\n\n");

        printf("请选择修改项：");
        scanf("%d", &choose);
        getchar();

        switch (choose)
        {
        case 1:
            printf("请输入新用户名：");
            scanf("%s", p->Personnel.name);
            getchar();
            printf("用户名修改成功！\n");
            break;

        case 2:
            printf("请输入新密码：");
            scanf("%s", p->Personnel.passwd);
            getchar();
            printf("密码修改成功！\n");
            break;

        case 3:
            printf("请输入新性别：");
            scanf("%s", p->Personnel.gender);
            getchar();
            printf("性别修改成功！\n");
            break;

        case 4:
            printf("请输入新电话：");
            scanf("%s", p->Personnel.phonenumber);
            getchar();
            printf("电话修改成功！\n");
            break;

        case 5:
            printf("是否设为管理员(Y/N)：");
            scanf("%c", &a);
            getchar();
            p->Personnel.flag = (a == 'y' || a == 'Y') ? 1 : 0;
            printf(" 权限修改成功！\n");
            break;

        case 0:
            printf("\n 全部修改已保存！\n");
            goto END;

        default:
            printf("输入错误！\n");
        }

        printf("\n按回车继续...");
        getchar();
    }

END:
    printf("\n继续修改其他用户(Y) / 返回菜单(Q): ");
    scanf("%c", &a);
    getchar();

    if (a == 'y' || a == 'Y')
    {
        CLEAR();
        goto RESTART;
    }
    else
    {
        CLEAR();
        return;
    }
}