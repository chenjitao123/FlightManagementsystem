#include "../inc/nodeinit.h"

Personnelnodep Personnel_Init(void)
{
    Personnelnodep temp = (Personnelnodep)malloc(sizeof(Personnelnode));
    if (temp == NULL)
    {
        printf("申请失败\n");
        return NULL;
    }

    temp->prev = temp;
    temp->next = temp;

    return temp;
}

Flightnodep Flynode_Init(void)
{
    Flightnodep temp = (Flightnodep)malloc(sizeof(Flightnode));
    if (temp == NULL)
    {
        printf("申请失败\n");
        return NULL;
    }

    temp->prev = temp;
    temp->next = temp;

    return temp;
}


AppointmentNodep AppointmentNode_Init(void)
{
    AppointmentNodep temp = (AppointmentNodep)malloc(sizeof(AppointmentNode));
    if (temp == NULL)
    {
        printf("申请失败\n");
        return NULL;
    }

    temp->prev = temp;
    temp->next = temp;

    return temp;
}


