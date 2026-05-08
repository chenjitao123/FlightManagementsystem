#ifndef __MAIN_H_
#define __MAIN_H_

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "interfaceSelect.h"
#include "nodeinit.h" 


//请屏
#ifdef _WIN32
#define CLEAR() system("cls")
#else
#define CLEAR() system("clear")
#endif


extern long long UID;

extern long long FID;

extern long long RID;

extern long long LOGINUID;

extern char LOGINNAME[NAMESIZE];


extern Personnelnodep PersonnelHead;
  
extern Flightnodep FlightHead;
   
extern AppointmentNodep AppointmentHead;


#endif