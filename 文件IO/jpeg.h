#ifndef __JPEG_H__
#define __JPEG_H__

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
#include "jpeglib.h"

#define TOUCH_MAX_X 1024
#define SCREEN_W 800
#define SCREEN_H 480

typedef unsigned short WORD;
typedef unsigned long DWORD;
typedef long LONG;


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


extern int fd_lcd;
extern int *lcd_buf;
extern int flag;


int lcd_init(void);
int show_jpeg_picture(char p[], int x, int y);
int show_bmp_picture(char p[], int x, int y);
int dirfind(const char *dirname, char name[][1024]);

#endif