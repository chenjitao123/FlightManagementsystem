#include "../inc/main.h"

Personnelnodep PersonnelHead;
Flightnodep FlightHead;
AppointmentNodep AppointmentHead;

long long UID = 0;
long long FID = 0;
long long RID = 0;

long long LOGINUID;

char LOGINNAME[NAMESIZE];
 
int main(int argc, char const *argv[])
{
   
    PersonnelHead =  Personnel_Init();
    if (PersonnelHead == NULL)
    {
        printf("人员头结点申请失败\n");
        return -1;
    }
  
    FlightHead =  Flynode_Init();
    if (PersonnelHead == NULL)
    {
        printf("航班信息头结点申请失败\n");
        return -1;
    }
   
    AppointmentHead =  AppointmentNode_Init();
     if (PersonnelHead == NULL)
    {
        printf("预约头结点申请失败\n");
        return -1;
    }

    Main_interface_selection();

    return 0;
}



