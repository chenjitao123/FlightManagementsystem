#include "jpeg.h"

int fd_lcd;
int *lcd_buf;
int flag = 0;

int main(int argc, const char *argv[])
{
    if (argc != 2)
    {
        printf("格式：%s 图片路径\n", argv[0]);
        return 0;
    }

    lcd_init();

    char filename[50][1024] = {0};
    flag = 0;
    dirfind(argv[1], filename);

    if (flag == 0)
    {
        printf("没找到图片\n");
        return -1;
    }

    printf("找到 %d 张图片\n", flag);

    int fd_touch = open("/dev/input/event0", O_RDONLY);
    if (fd_touch == -1)
    {
        perror("touch open error");
        return -1;
    }

    int cnt = 0;
    int x_touch = 0;

    char *path = filename[cnt];
    if (strstr(path, ".bmp") || strstr(path, ".BMP"))
        show_bmp_picture(path, 0, 0);
    else
        show_jpeg_picture(path, 0, 0);

    while (1)
    {
        struct input_event info;
        read(fd_touch, &info, sizeof(info));

        if (info.type == EV_ABS && info.code == ABS_X)
        {
            x_touch = info.value;
        }

        if (info.type == EV_KEY && info.code == BTN_TOUCH && info.value == 0)
        {
            if (x_touch < TOUCH_MAX_X / 2)
            {
                cnt = (cnt - 1 + flag) % flag;
            }
            else
            {
                cnt = (cnt + 1) % flag;
            }


            char *p = filename[cnt];
            if (strstr(p, ".bmp") || strstr(p, ".BMP"))
                show_bmp_picture(p, 0, 0);
            else
                show_jpeg_picture(p, 0, 0);
        }
    }

    close(fd_touch);
    munmap(lcd_buf, SCREEN_W * SCREEN_H * 4);
    close(fd_lcd);
    return 0;
}


int show_bmp_picture(char p[], int x, int y)
{
    memset(lcd_buf, 0, SCREEN_W * SCREEN_H * 4);

    int fd_pic = open(p, O_RDONLY);
    if (fd_pic == -1)
    {
        perror("pic open error");
        return -1;
    }

    struct piciofo_0_14 hdr;
    read(fd_pic, &hdr, sizeof(hdr));

    if (hdr.bfType != 0x4D42)
    {
        printf(" fali bmp\n");
        close(fd_pic);
        return -1;
    }

    struct piciofo_15_54 info;
    read(fd_pic, &info, sizeof(info));

    if (info.biBitCount != 24 || info.biCompression != 0)
    {
        printf("只支持24位BMP\n");
        close(fd_pic);
        return -1;
    }

    int w = info.biWidth;
    int h = abs(info.biHeight);
    int line = ((w * 24 + 31) / 32) * 4;

    if (x + w > SCREEN_W)
        w = SCREEN_W - x;
    if (y + h > SCREEN_H)
        h = SCREEN_H - y;
    if (w <= 0 || h <= 0)
    {
        close(fd_pic);
        return -1;
    }

    lseek(fd_pic, hdr.bfOffBits, SEEK_SET);

    char *buf = malloc(line * h);
    if (!buf)
    {
        close(fd_pic);
        return -1;
    }
    read(fd_pic, buf, line * h);

    int *pic_buf = malloc(w * h * 4);
    if (!pic_buf)
    {
        free(buf);
        close(fd_pic);
        return -1;
    }

    for (int i = 0; i < h; i++)
    {
        for (int j = 0; j < w; j++)
        {
            char *pd = buf + i * line + j * 3;
            char b = pd[0], g = pd[1], r = pd[2];
            pic_buf[i * w + j] = (r << 16) | (g << 8) | b;
        }
    }

    for (int i = 0; i < h; i++)
    {
        int fy = h - 1 - i;
        memcpy(lcd_buf + (y + i) * SCREEN_W + x, pic_buf + fy * w, w * 4);
        usleep(1000);
    }

    free(buf);
    free(pic_buf);
    close(fd_pic);
    return 0;
}


int show_jpeg_picture(char p[], int x, int y)
{
    struct jpeg_decompress_struct jpeginfo;
    struct jpeg_error_mgr jepgerror;

    FILE *jepgfp = fopen(p, "rb");
    if (jepgfp == NULL)
    {
        perror("打开图片失败");
        return -1;
    }

    jpeginfo.err = jpeg_std_error(&jepgerror);
    jpeg_create_decompress(&jpeginfo);
    jpeg_stdio_src(&jpeginfo, jepgfp);
    jpeg_read_header(&jpeginfo, TRUE);
    jpeg_start_decompress(&jpeginfo);

    int line_size = jpeginfo.output_width * jpeginfo.output_components;
    char *buf = malloc(line_size);
    if (!buf)
    {
        perror("malloc fali");
        fclose(jepgfp);
        return -1;
    }

    JSAMPROW row_pointer[1];
    int px, py = 0;
    int pixel;

    while (jpeginfo.output_scanline < jpeginfo.output_height && py < SCREEN_H)
    {
        row_pointer[0] = (JSAMPROW)buf;
        jpeg_read_scanlines(&jpeginfo, row_pointer, 1);

        for (px = 0; px < jpeginfo.output_width; px++)
        {
            unsigned char R = buf[px * 3 + 0];
            unsigned char G = buf[px * 3 + 1];
            unsigned char B = buf[px * 3 + 2];
            pixel = (R << 16) | (G << 8) | B;
            lcd_buf[py * SCREEN_W + px] = pixel;
        }
        py++;
    }

    free(buf);
    jpeg_finish_decompress(&jpeginfo);
    jpeg_destroy_decompress(&jpeginfo);
    fclose(jepgfp);
    return 0;
}


int lcd_init(void)
{
    fd_lcd = open("/dev/fb0", O_RDWR);
    if (fd_lcd == -1)
    {
        perror("lcd open error");
        return -1;
    }

    lcd_buf = (int *)mmap(NULL, SCREEN_W * SCREEN_H * 4,
                          PROT_READ | PROT_WRITE, MAP_SHARED, fd_lcd, 0);
    if (lcd_buf == MAP_FAILED)
    {
        perror("mmap failed");
        close(fd_lcd);
        return -1;
    }
    return 0;
}

// 遍历目录
int dirfind(const char *dirname, char name[][1024])
{
    DIR *dir = opendir(dirname);
    if (!dir)
        return -1;

    struct dirent *info;
    char path[1024];

    while ((info = readdir(dir)) != NULL)
    {
        if (strcmp(info->d_name, ".") == 0 || strcmp(info->d_name, "..") == 0)
            continue;

        sprintf(path, "%s/%s", dirname, info->d_name);

        if (info->d_type == DT_REG)
        {
            int len = strlen(info->d_name);
            if ((len >= 4 && strcasecmp(info->d_name + len - 4, ".bmp") == 0) ||
                (len >= 4 && strcasecmp(info->d_name + len - 4, ".jpg") == 0) ||
                (len >= 5 && strcasecmp(info->d_name + len - 5, ".jpeg") == 0))
            {
                if (flag < 49)
                {
                    strcpy(name[flag++], path);
                }
            }
        }

        if (info->d_type == DT_DIR)
        {
            dirfind(path, name);
        }
    }

    closedir(dir);
    return 0;
}