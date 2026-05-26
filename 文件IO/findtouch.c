#include "touch.h"

#define TOUCH_MAX_X 1024

int main(int argc ,const char *argv[])
{
    if(argc !=2)
    {
        printf("请使用正确的格式：%s 检索路径\n",argv[0]);
        return 0;
    }
    
    lcd_init();

    char filename[50][1024] = {0};
    flag =  0;
    dirfind(argv[1], filename);

    if(flag == 0){
        printf("没找到图片\n");
        return -1;
    }

    printf("完成,共 %d 张图片\n", flag);

    int fd_touch = open("/dev/input/event0", O_RDONLY);
    if(fd_touch == -1){
        perror("touch open error");
        return -1;
    }

    int cnt = 0;
    int x_touch = 0;
    showpicture(filename[cnt], 0, 0);

    while(1){
        struct input_event info;
        read(fd_touch, &info, sizeof(info));

        if(info.type == EV_ABS && info.code == ABS_X){
            x_touch = info.value;
        }

        if(info.type == EV_KEY && info.code == BTN_TOUCH && info.value == 0)
        {
            if(x_touch < TOUCH_MAX_X/2)
            {
                cnt = (cnt -1 + flag) % flag;
            }
            else
            {
                cnt = (cnt +1) % flag;
            }
            printf("显示：%s\n", filename[cnt]);
            showpicture(filename[cnt], 0, 0);
        }
    }
    close(fd_touch);
    return 0;
}