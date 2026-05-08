#include "../inc/Flightmanagement.h"

//航班增加
void flight_info_add(void)
{
    char a;
FLGHTADD:
       ;
    Flightnodep new_node = (Flightnodep)malloc(sizeof(Flightnode));
    if (new_node == NULL)
    {
        printf("内存分配失败！\n");
        return;
    }

    CLEAR();
    printf("*******增加航班信息*******\n");
    printf("请输入航班号：");
    scanf("%s", new_node->flightinfo.flightID);
    printf("请输入始发地：");
    scanf("%s", new_node->flightinfo.depart);
    printf("请输入目的地：");
    scanf("%s", new_node->flightinfo.purpose);
    printf("请输入出发时间：");
    getchar();
    gets(new_node->flightinfo.departureTime);
    printf("请输入到达时间：");
    gets(new_node->flightinfo.arrivalTime);
    printf("请输入剩余座位：");
    scanf("%d", &new_node->flightinfo.seatsNumber);

    new_node->next = FlightHead->next;
    new_node->prev = FlightHead;
    FlightHead->next->prev = new_node;
    FlightHead->next = new_node;

    printf("\n航班添加成功！\n");

    printf("\n是否继续增加(Y),退出(Q): ");
    getchar();
    scanf("%c", &a);

    if (a == 'y' || a == 'Y') {
        goto FLGHTADD;
    } else {
        CLEAR();
        return;
    }
}

//航班修改
void flight_info_modify(void)
{
    char a;
    char flightID[20];
FLGHTMODIFY:
    CLEAR();
    printf("*******修改航班信息*******\n");
    printf("请输入要修改的航班号：");
    scanf("%s", flightID);
    getchar();

    int found = 0;
    Flightnodep p;


    printf("\n%-10s %-10s %-10s %-20s %-20s %-10s\n",
           "航班号", "始发地", "目的地", "出发时间", "到达时间", "剩余座位");
    printf("--------------------------------------------------------------------------\n");

    for (p = FlightHead->next; p != FlightHead; p = p->next)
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

            int sel;
            while (1)
            {
                printf("\n===== 请选择要修改的内容 =====\n");
                printf("1. 修改始发地    2. 修改目的地\n");
                printf("3. 修改出发时间  4. 修改到达时间\n");
                printf("5. 修改剩余座位  0. 退出修改\n");
                printf("请选择：");


                while (scanf("%d", &sel) != 1) {
                    while (getchar() != '\n');
                    printf("输入错误，请输入数字：");
                }
                getchar();

                if (sel == 1) {
                    printf("请输入新的始发地：");
                    scanf("%s", p->flightinfo.depart);
                    getchar();
                }
                else if (sel == 2) {
                    printf("请输入新的目的地：");
                    scanf("%s", p->flightinfo.purpose);
                    getchar();
                }
                else if (sel == 3) {
                    printf("请输入新的出发时间：");
                    gets(p->flightinfo.departureTime);
                }
                else if (sel == 4) {
                    printf("请输入新的到达时间：");
                    gets(p->flightinfo.arrivalTime);
                }
                else if (sel == 5) {
                    printf("请输入新的剩余座位：");
                    scanf("%d", &p->flightinfo.seatsNumber);
                    getchar();
                }
                else if (sel == 0) {
                    printf("退出修改\n");
                    break;
                }
                else {
                    printf("输入错误！\n");
                    continue;
                }
                CLEAR();
                printf("===== 修改成功 =====\n");
                printf("%-10s %-10s %-10s %-20s %-20s %-10s\n",
                       "航班号", "始发地", "目的地", "出发时间", "到达时间", "剩余座位");
                printf("--------------------------------------------------------------------------\n");
                printf("%-10s %-10s %-10s %-20s %-20s %-10d\n",
                       p->flightinfo.flightID,
                       p->flightinfo.depart,
                       p->flightinfo.purpose,
                       p->flightinfo.departureTime,
                       p->flightinfo.arrivalTime,
                       p->flightinfo.seatsNumber);
            }
            break;
        }
    }

    if (!found) {
        printf("\n            无此航班信息！\n");
    }

    printf("\n是否继续修改(Y),退出(Q): ");
    scanf("%c", &a);
    getchar();

    if (a == 'y' || a == 'Y')
     {
        goto FLGHTMODIFY;
    } 
    else 
    {
        CLEAR();
        return;
    }
}

//航班删除
void flight_info_delete(void)
{
    char a;
    char flightID[20];
FLGHTDEL:
    CLEAR();
    printf("*******删除航班信息*******\n");
    printf("请输入要删除的航班号：");
    scanf("%s", flightID);
    getchar();

    int found = 0;
    Flightnodep p = FlightHead, q;

    printf("\n%-10s %-10s %-10s %-20s %-20s %-10s\n",
           "航班号", "始发地", "目的地", "出发时间", "到达时间", "剩余座位");
    printf("--------------------------------------------------------------\n");

    Flightnodep temp;
    for (temp = FlightHead->next; temp != FlightHead; temp = temp->next)
    {
        if (strcmp(temp->flightinfo.flightID, flightID) == 0)
        {
            found = 1;
            printf("%-10s %-10s %-10s %-20s %-20s %-10d\n",
                   temp->flightinfo.flightID,
                   temp->flightinfo.depart,
                   temp->flightinfo.purpose,
                   temp->flightinfo.departureTime,
                   temp->flightinfo.arrivalTime,
                   temp->flightinfo.seatsNumber);
        }
    }

    if (!found)
    {
        printf("\n无此航班信息\n");
    }
    else
    {
        char confirm;
        printf("\n确认删除以上航班？(Y/N)：");
        scanf("%c", &confirm);
        getchar();

        if (confirm == 'Y' || confirm == 'y')
        {
            // 执行删除
            p = FlightHead;
            while (p->next != FlightHead)
            {
                q = p->next;
                if (strcmp(q->flightinfo.flightID, flightID) == 0)
                {
                    p->next = q->next;
                    q->next->prev = p;
                    free(q);
                    printf("一个航班已删除！\n");
                }
                else
                {
                    p = p->next;
                }
            }
            printf("\n所有匹配航班已全部删除\n");
        }
        else
        {
            printf("\n已取消删除！\n");
        }
    }

    printf("\n是否继续删除(Y),退出(Q): ");
    scanf("%c", &a);
    getchar();

    if (a == 'y' || a == 'Y') {
        goto FLGHTDEL;
    } else {
        CLEAR();
        return;
    }
}

//航班打印
void flight_info_Print(void)
{
    printf("*******欢迎使用本航司航班信息系统程序*********\n");
    printf("************* 航 班 信 息 列 表 *************\n");

    printf("%-12s %-10s %-10s %-20s %-20s %-10s\n",
           "航班号", "始发地", "目的地", "出发时间", "到达时间", "剩余座位");

    if (FlightHead->next == FlightHead)
    {
        printf("===============================================\n");
        printf("               暂无航班信息！\n");
        printf("===============================================\n");
    }
    else
    {
        for (Flightnodep p = FlightHead->next; p != FlightHead; p = p->next)
        {
            printf("%-12s %-10s %-10s %-20s %-20s %-10d\n",
                   p->flightinfo.flightID,
                   p->flightinfo.depart,
                   p->flightinfo.purpose,
                   p->flightinfo.departureTime,
                   p->flightinfo.arrivalTime,
                   p->flightinfo.seatsNumber);
        }
    }

    while(getchar() != '\n');  
    printf("\n按回车返回...");
    getchar();
    CLEAR();
}

//航班查找
void flight_info_find(void)
{
    char key[50]; 
    char a;
    int choice;

RESTART:
    CLEAR();
    printf("*******欢迎使用本航司航班查询系统程序********\n");
    printf("1. 按航班号查询\n");
    printf("2. 按始发地查询\n");
    printf("3. 按目的地查询\n");
    printf("4. 按出发时间查询\n");
    printf("5. 遍历所有航班\n");
    printf("请选择查询方式(1-5:");
    scanf("%d", &choice);
    getchar(); 


    printf("\n【查询结果】\n");
    printf("%-10s %-10s %-10s %-20s %-20s %-10s\n",
           "航班号", "始发地", "目的地", "出发时间", "到达时间", "剩余座位");
    printf("-------------------------------------------------------------\n");

    int found = 0;

    if (choice == 1) {
        printf("请输入要查询的航班号：");
        scanf("%s", key);
        getchar();
        for (Flightnodep p = FlightHead->next; p != FlightHead; p = p->next) {
            if (strcmp(p->flightinfo.flightID, key) == 0) {
                found = 1;
                printf("%-10s %-10s %-10s %-20s %-20s %-10d\n",
                       p->flightinfo.flightID, p->flightinfo.depart,
                       p->flightinfo.purpose, p->flightinfo.departureTime,
                       p->flightinfo.arrivalTime, p->flightinfo.seatsNumber);
            }
        }
    }
    else if (choice == 2) {
        printf("请输入始发地：");
        scanf("%s", key);
        getchar();
        for (Flightnodep p = FlightHead->next; p != FlightHead; p = p->next) {
            if (strcmp(p->flightinfo.depart, key) == 0) {
                found = 1;
                printf("%-10s %-10s %-10s %-20s %-20s %-10d\n",
                       p->flightinfo.flightID, p->flightinfo.depart,
                       p->flightinfo.purpose, p->flightinfo.departureTime,
                       p->flightinfo.arrivalTime, p->flightinfo.seatsNumber);
            }
        }
    }
    else if (choice == 3) {
        printf("请输入目的地：");
        scanf("%s", key);
        getchar();
        for (Flightnodep p = FlightHead->next; p != FlightHead; p = p->next) {
            if (strcmp(p->flightinfo.purpose, key) == 0) {
                found = 1;
                printf("%-10s %-10s %-10s %-20s %-20s %-10d\n",
                       p->flightinfo.flightID, p->flightinfo.depart,
                       p->flightinfo.purpose, p->flightinfo.departureTime,
                       p->flightinfo.arrivalTime, p->flightinfo.seatsNumber);
            }
        }
    }
    else if (choice == 4) {
        printf("请输入出发时间(例:2025-01-01 08:00)");
        gets(key);  
        for (Flightnodep p = FlightHead->next; p != FlightHead; p = p->next) {
            if (strcmp(p->flightinfo.departureTime, key) == 0) {
                found = 1;
                printf("%-10s %-10s %-10s %-20s %-20s %-10d\n",
                       p->flightinfo.flightID, p->flightinfo.depart,
                       p->flightinfo.purpose, p->flightinfo.departureTime,
                       p->flightinfo.arrivalTime, p->flightinfo.seatsNumber);
            }
        }
    }
    else if (choice == 5) {
        for (Flightnodep p = FlightHead->next; p != FlightHead; p = p->next) {
            found = 1;
            printf("%-10s %-10s %-10s %-20s %-20s %-10d\n",
                   p->flightinfo.flightID, p->flightinfo.depart,
                   p->flightinfo.purpose, p->flightinfo.departureTime,
                   p->flightinfo.arrivalTime, p->flightinfo.seatsNumber);
        }
    }
    else {
        printf("                      输入无效,请输入1-5\n");
    }

    if (!found && (choice >=1 && choice <=4)) {
        printf("                      未找到符合条件的航班\n");
    }
    if (!found && choice ==5) {
        printf("                      系统暂无航班信息！\n");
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



