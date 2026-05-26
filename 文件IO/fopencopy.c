#include <stdio.h>
#include <string.h>

int main (int argc, const char* argv[])
{
    char buf[1024] = {0};

    
    if(argc != 3)
    {
        printf("用法：%s 源文件 目标文件\n", argv[0]);
        return -1;
    }

    FILE *fdr = fopen(argv[1], "rb");
    if(fdr == NULL)
    {
        perror("打开源文件失败");
        return -1;
    }

    FILE *fdw = fopen(argv[2], "wb");
    if(fdw == NULL)
    {
        perror("打开目标文件失败");
        fclose(fdr);
        return -1;
    }

    int rer;
    int count = 0;

    while( (rer = fread(buf, 1, sizeof(buf), fdr)) > 0 )
    {
        count++;  
        fwrite(buf, 1, rer, fdw);
        if(ferror(fdr))
        {
            printf("读取失败\n");
            break;
        }
    }

   
    if(feof(fdr))
        printf("总共读取 %d 次，文件复制完成！\n", count);
    else
        printf("复制异常终止\n");

    
    fclose(fdr);
    fclose(fdw);

    return 0;
}