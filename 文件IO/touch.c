#include "touch.h"

int fd_lcd;
int *fb;

int lcd_init()
{
    fd_lcd = open("/dev/fb0", O_RDWR);
    if (fd_lcd == -1){
        perror("lcd open error");
        return -1;
    }

    fb = mmap(NULL, SCREEN_W * SCREEN_H * 4,
              PROT_READ | PROT_WRITE, MAP_SHARED, fd_lcd, 0);
    if (fb == MAP_FAILED) {
        perror("mmap failed");
        close(fd_lcd);
        return -1;
    }
    return 0;
}

int showpicture(char p[], int x, int y)
{
    memset(fb, 0, SCREEN_W * SCREEN_H * 4);

    int fd_pic = open(p, O_RDONLY);
    if (fd_pic == -1) {
        perror("pic open error");
        return -1;
    }

    struct piciofo_0_14 hdr;
    read(fd_pic, &hdr, sizeof(hdr));

    if (hdr.bfType != 0x4D42) {
        printf("不是BMP\n");
        close(fd_pic);
        return -1;
    }

    struct piciofo_15_54 info;
    read(fd_pic, &info, sizeof(info));

    if (info.biBitCount !=24 || info.biCompression !=0){
        printf("只支持24位BMP\n");
        close(fd_pic);
        return -1;
    }

    int w = info.biWidth;
    int h = abs(info.biHeight);
    int line = ((w*24+31)/32)*4;

    if (x + w > SCREEN_W) 
             w = SCREEN_W - x;
    if (y + h > SCREEN_H) 
             h = SCREEN_H - y;
    if (w <=0 || h <=0) 
    { 
        close(fd_pic); 
        return -1; 
    }

    lseek(fd_pic, hdr.bfOffBits, SEEK_SET);

    char *buf = malloc(line * h);
    if(!buf) { close(fd_pic); return -1; }
    read(fd_pic, buf, line*h);

    int *pic_buf = malloc(w*h*4);
    if(!pic_buf) { free(buf); close(fd_pic); return -1; }

    for(int i=0; i<h; i++){
        for(int j=0; j<w; j++){
            char *pd = buf + i*line + j*3;
            char b=pd[0],g=pd[1],r=pd[2];
            pic_buf[i*w+j] = (r<<16)|(g<<8)|b;
        }
    }

    for(int i=0; i<h; i++){
        int fy = h-1 -i;
        memcpy(fb + (y+i)*800 +x, pic_buf + fy*w, w*4);
        usleep(1000);
    }

    free(buf);
    free(pic_buf);
    close(fd_pic);
    return 0;
}

int flag = 0;


int dirfind(const char *dirname ,char name [][1024])
{
    DIR *dir = opendir(dirname);
    if(!dir) 
    { 
        perror("opendir"); 
        return -1;
     }

    struct dirent *info;
    char path[1024];

    while((info=readdir(dir)) != NULL)
    {
        if(strcmp(info->d_name,".")==0 || strcmp(info->d_name,"..")==0)
            continue;

        sprintf(path,"%s/%s", dirname, info->d_name);

        if(info->d_type == DT_REG)
        {
            int len = strlen(info->d_name);
            if(len >=4 && strcasecmp(info->d_name+len-4,".bmp")==0)
            {
                if(flag < 49) 
                { 
                    strcpy(name[flag++], path);
                }
            }
        }

        if(info->d_type == DT_DIR)
        {
            dirfind(path, name);
        }
    }

    closedir(dir);
    return 0;
}