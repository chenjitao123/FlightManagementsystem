#include "../inc/interfaceSelect.h"

// 主界面
void Main_interface_selection()
{
    int select;
MAIN_MENU:
    interface();
    printf("请选择您的操作：");

    while (scanf("%d", &select) != 1)
    {
        while (getchar() != '\n');
        printf("输入错误，请输入数字！\n");
        printf("请选择您的操作：");
    }

    printf("\n");

    switch (select)
    {
    case 1:
        CLEAR();
        Login();
        break;
    case 2:
        CLEAR();
        Register();
        break;
    case 0:
        CLEAR();
        return;
    default:
        printf("输入错误,请重新输入\n");
        break;
    }
    goto MAIN_MENU;
}
// 管理员界面
void root_interface_selection()
{
    int select;
ROOT_MENU:
    rootInterface();
    printf("请选择您的操作：");
    
    while (scanf("%d", &select) != 1) 
    {
       
        while (getchar() != '\n'); 
        printf("输入错误，请输入数字！\n");
        printf("请选择您的操作：");
    }

    printf("\n");

    switch (select)
    {
    case 1:
        CLEAR();
        Flight_management_interface_selection();
        break; 
    case 2:
        CLEAR();
        user_management_interface_selection();
        break;
    case 0:
        CLEAR();
        return;
    default:
        printf("输入错误，请重新输入！\n");
        break;
    }

    goto ROOT_MENU; 
}

// 用户界面
void user_interface_selection()
{
    int select;
USER_MENU:
    CLEAR();
    userInterface();
    printf("请选择您的操作：");

    while (scanf("%d", &select) != 1)
    {
        while (getchar() != '\n');
        CLEAR();
        userInterface();
        printf("输入错误，请输入数字！\n请选择您的操作：");
    }
    getchar();

    switch (select)
    {
    case 1:
        CLEAR();
        flight_info_find();
        break;
    case 2:
        CLEAR();
        flight_Appointment();
        break;
    case 3:
        CLEAR();
        Flight_reservation_canceled();
        break;
    case 0:
        CLEAR();
        return;
    default:
        printf("输入错误，请重新输入\n");
        printf("按回车继续...");
        getchar();
        break;
    }
    goto USER_MENU;
}

// 航班管理
void Flight_management_interface_selection()
{
    int select;
FLIGHT_MENU:
    Flightmanagement_Interface();
    printf("请选择您的操作：");

    while (scanf("%d", &select) != 1)
    {
        while (getchar() != '\n');
        printf("输入错误，请输入数字！\n");
        printf("请选择您的操作：");
    }

    printf("\n");

    switch (select)
    {
    case 1:
        CLEAR();
        flight_info_add();
        break;
    case 2:
        CLEAR();
        flight_info_delete();
        break;
    case 3:
        CLEAR();
        flight_info_modify();
        break;
    case 4:
        CLEAR();
        flight_info_Print();
        break;
    case 5:
        CLEAR();
        reservation_info_Print();
        break;
    case 0:
        CLEAR();
        return;
    default:
        printf("输入错误,请重新输入\n");
        break;
    }
    goto FLIGHT_MENU;
}

// 用户管理
void user_management_interface_selection()
{
    int select;
USER_MANAGE_MENU:
    Usermanagement_Interface();
    printf("请选择您的操作：");

    while (scanf("%d", &select) != 1)
    {
        while (getchar() != '\n');
        printf("输入错误，请输入数字！\n");
        printf("请选择您的操作：");
    }

    printf("\n");

    switch (select)
    {
    case 1:
        CLEAR();
        user_info_add();
        break;
    case 2:
        CLEAR();
        user_info_find();
        break;
    case 3:
        CLEAR();
        user_info_modify();
        break;
    case 4:
        CLEAR();
        user_info_del();
        break;
    case 5:
        CLEAR();
        user_info_Print();
        break;
    case 0:
        CLEAR();
        return;
    default:
        printf("输入错误,请重新输入\n");
        break;
    }
    goto USER_MANAGE_MENU;
}




