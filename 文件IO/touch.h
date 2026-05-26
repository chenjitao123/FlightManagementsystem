#ifndef TOUCH_H
#define TOUCH_H


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/mman.h>
#include <linux/input.h>
#include <dirent.h>

#define UINT  unsigned short
#define DWORD unsigned int
#define LONG  int
#define WORD unsigned short

#define SCREEN_W 800
#define SCREEN_H 480

extern int flag;

int lcd_init();

int showpicture(char p[], int x, int y);

int dirfind(const char *dirname ,char name [][1024]);

struct piciofo_0_14
{
    WORD bfType;
    DWORD bfSize;
    WORD bfReserved1;
    WORD bfReserved2;
    DWORD bfOffBits;
} __attribute__((packed));

struct piciofo_15_54
{
    DWORD biSize;
    LONG biWidth;
    LONG biHeight;
    WORD biPlanes;
    WORD biBitCount;
    DWORD biCompression;
    DWORD biSizeImage;
    LONG biXPelsPerMeter;
    LONG biYPelsPerMeter;
    DWORD biClrUsed;
    DWORD biClrImportant;
} __attribute__((packed));

#endif