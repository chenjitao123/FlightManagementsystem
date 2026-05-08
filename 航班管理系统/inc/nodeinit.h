#ifndef __NODEINIT_H_
#define __NODEINIT_H_

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define NAMESIZE 20
#define GENDER 4
#define NUMBER  12
#define ADDRESS 50
#define PASSWD  20
#define FLIGHTID 10


//人员信息
typedef  struct person
{
    long long userID;
    char name[NAMESIZE];
    char gender[GENDER];
    char passwd[PASSWD];
    char phonenumber[NUMBER];
    int  flag;
}Userinfo ,*Userinfop;

//航班信息
typedef struct fly
{
    long long flyID;
    char flightID[FLIGHTID];
    char depart[ADDRESS];
    char purpose[ADDRESS];
    char departureTime[ADDRESS];
    char arrivalTime[ADDRESS];
    int seatsNumber;
}Flyinfo,*Flyinfop;

//航班预定信息
typedef struct Reservation
{
  long long reservationID;
  char name[NAMESIZE];
  char flightID[FLIGHTID];
  char depart[ADDRESS];
  char purpose[ADDRESS];
  char  departureTime[ADDRESS];
  char  arrivalTime[ADDRESS];
  int seatsNumber;
  long long  userID;
}ReservationInfo,*ReservationInfop;


//人员结点
typedef struct man
{
    struct person Personnel;
    struct man *prev;
    struct man *next;
}Personnelnode,*Personnelnodep;

//航班信息结点
typedef struct flight
{
    struct fly flightinfo;
    struct flight *prev;
    struct flight *next;
}Flightnode,*Flightnodep;

//航班信息结点
typedef struct Appointment
{
    struct Reservation reservation;
    struct Appointment *prev;
    struct Appointment *next;
}AppointmentNode,*AppointmentNodep;



//航班头节点初始化
Flightnodep Flynode_Init(void);
//人员头节点初始化
Personnelnodep Personnel_Init(void);
//预定头节点初始化
AppointmentNodep AppointmentNode_Init(void);

#endif