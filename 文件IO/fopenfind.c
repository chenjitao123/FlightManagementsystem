#include <stdio.h>

int main(int argc, char const *argv[])
{

    if (argc != 3)
    {

        printf("使用格式为：%s 查找文件名 存放文件名\n", argv[0]);

        return -1;
    }

    FILE *fdr = fopen(argv[1], "rb");
    FILE *fdw = fopen(argv[2], "w+b");
    if (fdw == NULL || fdr == NULL)
    {
        perror("打开目标文件失败");
        fclose(fdr);
        fclose(fdw);
        return -1;
    }

    int ret;
    fseek(fdr, 0, SEEK_END);
    long count = ftell(fdr);
    rewind(fdr);

    printf("文件总大小：%d 字节\n", count);

    if (count == 0)
    {
        printf("文件为空！\n");
        fclose(fdr);
        fclose(fdw);
        return -1;
    }

    fseek(fdr, count / 2, SEEK_SET);

    char a;

    while ((ret = fread(&a, 1, 1, fdr)) > 0)
    {

        if (a >= '0' && a <= '9')
        {
            fwrite(&a, 1, 1, fdw);
        }
    }

    if (feof(fdr))
    {
        printf("查找完成！已将后半部分数字写入 %s\n", argv[2]);
    }
    else
    {
        printf("查找异常终止\n");
    }

    fclose(fdr);
    fclose(fdw);
    return 0;
}