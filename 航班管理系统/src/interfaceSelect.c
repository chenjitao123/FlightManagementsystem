#include "../inc/interfaceSelect.h"

// 主界面
void Main_interface_selection()
{
    int select;
MAIN_MENU:
    interface();
    printf("请选择您的操作：");
    scanf("%d", &select);
    printf("\n");

    switch (select)
    {
    case 1:
        CLEAR();
        Login();
        goto MAIN_MENU;   
    case 2:
        CLEAR();
        Register();
        goto MAIN_MENU;
    case 0:
        CLEAR();
        return;         
    default:
        printf("输入错误,请重新输入\n");
        goto MAIN_MENU;
    }
}

// 管理员界面
void root_interface_selection()
{
    int select;
ROOT_MENU:
    rootInterface();
    printf("请选择您的操作：");
    scanf("%d", &select);
    printf("\n");

    switch (select)
    {
    case 1:
        CLEAR();
        Flight_management_interface_selection();
        goto ROOT_MENU;
    case 2:
        CLEAR();
        user_management_interface_selection();
        goto ROOT_MENU;
    case 0:
        CLEAR();
        return;
    default:
        printf("输入错误,请重新输入\n");
        goto ROOT_MENU;
    }
}

// 用户界面
void user_interface_selection()
{
    int select;
USER_MENU:
    userInterface();
    printf("请选择您的操作：");
    scanf("%d", &select);
    printf("\n");

    switch (select)
    {
    case 1:
        CLEAR();
        flight_info_find();
        goto USER_MENU;
    case 2:
        CLEAR();
        flight_Appointment();
        goto USER_MENU;
    case 3:
        CLEAR();
        Flight_reservation_canceled();
        goto USER_MENU;
    case 0:
        CLEAR();
        return;  
    default:
        printf("输入错误,请重新输入\n");
        goto USER_MENU;
    }
}

// 航班管理
void Flight_management_interface_selection()
{
    int select;
FLIGHT_MENU:
    Flightmanagement_Interface();
    printf("请选择您的操作：");
    scanf("%d", &select);
    printf("\n");

    switch (select)
    {
    case 1:
        CLEAR();
        flight_info_add();
        goto FLIGHT_MENU;
    case 2:
        CLEAR();
        flight_info_delete();
        goto FLIGHT_MENU;
    case 3:
        CLEAR();
        flight_info_modify();
        goto FLIGHT_MENU;
    case 4:
        CLEAR();
        flight_info_Print();
        goto FLIGHT_MENU;
    case 5:
        CLEAR();
        reservation_info_Print();
        goto FLIGHT_MENU;
    case 0:
        CLEAR();
        return;
    default:
        printf("输入错误,请重新输入\n");
        goto FLIGHT_MENU;
    }
}

// 用户管理
void user_management_interface_selection()
{
    int select;
USER_MANAGE_MENU:
    Usermanagement_Interface();
    printf("请选择您的操作：");
    scanf("%d", &select);
    printf("\n");

    switch (select)
    {
    case 1:
        CLEAR();
        user_info_add();
        goto USER_MANAGE_MENU;
    case 2:
        CLEAR();
        user_info_find();
        goto USER_MANAGE_MENU;
    case 3:
        CLEAR();
        user_info_modify();
        goto USER_MANAGE_MENU;
    case 4:
        CLEAR();
        user_info_del();
        goto USER_MANAGE_MENU;
    case 5:
        CLEAR();
        user_info_Print();
        goto USER_MANAGE_MENU;
    case 0:
        CLEAR();
        return;
    default:
        printf("输入错误,请重新输入\n");
        goto USER_MANAGE_MENU;
    }
}




