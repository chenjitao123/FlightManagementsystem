#include "../inc/flightAppointment.h"

void flight_Appointment(void)
{
    char flightID[20];
    char a;

  
Appointmentstart:
    printf("*******欢迎使用本航司航班预定系统程序********\n");
    printf("请输入航班号：");
    scanf("%s", flightID);
    getchar();

    printf("\n【查询结果】\n");
    printf("%-10s %-10s %-10s %-20s %-20s %-10s\n",
           "航班号", "始发地", "目的地", "出发时间", "到达时间", "剩余座位");

    int found = 0;
    Flightnodep p = FlightHead->next;

    for (; p != FlightHead; p = p->next)
    {
        if (strcmp(p->flightinfo.flightID, flightID) == 0)
        {
            found = 1;
            printf("%-10s %-10s %-10s %-20s %-20s %-10d\n",
                   p->flightinfo.flightID,
                   p->flightinfo.depart,
                   p->flightinfo.purpose,
                   p->flightinfo.departureTime,
                   p->flightinfo.arrivalTime,
                   p->flightinfo.seatsNumber);
            break;
        }
    }

    if (!found)
    {
        printf("===================================================\n");
        printf("                无此航班信息！\n");
        printf("===================================================\n");

        printf("\n继续查询预约(Y) / 返回菜单(Q): ");
        scanf("%c", &a);
        getchar();

        if (a == 'y' || a == 'Y')
        {
            goto Appointmentstart;
        }
        else
        {
            CLEAR();
            return;
        }
    }

    printf("\n是否预约(Y),退出(Q): ");
    scanf("%c", &a);
    getchar();

    if (a == 'y' || a == 'Y')
    {
        AppointmentNodep New_Node = (AppointmentNodep)malloc(sizeof(AppointmentNode));
        if (New_Node == NULL)
        {
            printf("新节点申请失败\n");
            return;
        }

        New_Node->reservation.reservationID = ++RID;
        strcpy(New_Node->reservation.name, LOGINNAME);
        New_Node->reservation.userID = LOGINUID;

        strcpy(New_Node->reservation.flightID , p->flightinfo.flightID);
        strcpy(New_Node->reservation.depart, p->flightinfo.depart);
        strcpy(New_Node->reservation.purpose, p->flightinfo.purpose);
        strcpy(New_Node->reservation.departureTime, p->flightinfo.departureTime);
        strcpy(New_Node->reservation.arrivalTime, p->flightinfo.arrivalTime);
        New_Node->reservation.seatsNumber = --(p->flightinfo.seatsNumber);

        
        New_Node->prev = AppointmentHead->prev;
        New_Node->next = AppointmentHead;
        AppointmentHead->prev->next = New_Node;
        AppointmentHead->prev = New_Node;

        printf("\n 预约成功！\n");

        printf("\n继续预约(Y) / 返回菜单(Q): ");
        scanf("%c", &a);
        getchar();

        if (a == 'y' || a == 'Y')
        {
            CLEAR();
            goto Appointmentstart; 
        }
        else
        {
            CLEAR();
            return;
        }
    }
    else
    {
        CLEAR();
        return;
    }
}

//预约信息打印
void reservation_info_Print(void)
{
    printf("*******欢迎使用本航司预约信息系统程序*********\n");
    printf("*********** 预 约 记 录 列 表 *************\n");

    printf("%-12s %-10s %-10s %-12s %-12s %-20s %-20s %-10s\n",
           "预约ID", "用户ID", "姓名", "航班号", "始发地", "出发时间", "到达时间", "座位数");

    if (AppointmentHead->next == AppointmentHead)
    {
        printf("===============================================================\n");
        printf("                    暂无任何预约记录！\n");
        printf("===============================================================\n");
    }
    else
    {
        for (AppointmentNodep p = AppointmentHead->next; p != AppointmentHead; p = p->next)
        {
            printf("%-12lld %-10lld %-10s %-10s %-12s %-20s %-20s %-10d\n",
                   p->reservation.reservationID,
                   p->reservation.userID,
                   p->reservation.name,
                   p->reservation.flightID,
                   p->reservation.depart,
                   p->reservation.departureTime,
                   p->reservation.arrivalTime,
                   p->reservation.seatsNumber);
        }
    }

    while(getchar() != '\n');  
    printf("\n按回车返回...");
    getchar();
    CLEAR();
}


void Flight_reservation_canceled(void)
{
    char a;
    int cancelID;
    AppointmentNodep p;
    AppointmentNodep target = NULL;


    printf("*******欢迎使用本航司航班预约取消系统********\n");
    printf("\n【您的预约信息】\n");

    printf("%-8s %-8s %-8s %-12s %-12s %-20s %-20s\n",
           "序号", "姓名", "航班号", "始发地", "目的地", "出发时间", "到达时间");
    printf("--------------------------------------------------------------------------\n");

    int found = 0;
    for (p = AppointmentHead->next; p != AppointmentHead; p = p->next)
    {
        if (p->reservation.userID == LOGINUID)
        {
            found = 1;
            printf("%-8d %-8s %-8s %-12s %-12s %-20s %-20s\n",
                   p->reservation.reservationID,
                   p->reservation.name,
                   p->reservation.flightID,
                   p->reservation.depart,
                   p->reservation.purpose,
                   p->reservation.departureTime,
                   p->reservation.arrivalTime);
        }
    }

    if (!found)
    {
        printf("\t\t\t您暂无预约信息！\n");
        printf("\n按回车返回...");
        getchar();
        return;
    }

    printf("\n请输入要取消的预约序号：");
    while (scanf("%d", &cancelID) != 1)
    {
        while (getchar() != '\n');
        printf("输入无效！请输入数字序号：");
    }
    getchar();

    target = NULL;
    for (p = AppointmentHead->next; p != AppointmentHead; p = p->next)
    {
        if (p->reservation.userID == LOGINUID && p->reservation.reservationID == cancelID)
        {
            target = p;
            break;
        }
    }

    if (target == NULL)
    {
        printf("未找到该预约！\n");
        printf("\n按回车返回...");
        getchar();
        return;
    }

    printf("\n确认取消该预约(Y/N): ");
    scanf("%c", &a);
    getchar();

    if (a == 'y' || a == 'Y')
    {
        Flightnodep flight_p;
        int seat_found = 0;
        for (flight_p = FlightHead->next; flight_p != FlightHead; flight_p = flight_p->next)
        {
            if (strcmp(flight_p->flightinfo.flightID, target->reservation.flightID) == 0)
            {
                flight_p->flightinfo.seatsNumber++;
                seat_found = 1;
                break;
            }
        }

        target->prev->next = target->next;
        target->next->prev = target->prev;
        free(target);
        target = NULL;

        printf("\n预约取消成功！座位已恢复\n");
    }
    else
    {
        printf("\n已取消操作\n");
    }

    printf("\n按回车返回...");
    getchar();
    return;
}