#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>

#define BUF_SIZE 4096 
int main(int argc, char *argv[]) {
    if (argc != 3) {
        fprintf(stderr, "用法：%s <源文件路径> <目标文件路径>\n", argv[0]);
        return 1;
    }

    int fd_src = open(argv[1], O_RDONLY);
    if (fd_src < 0) {
        perror("open 源文件失败");
        return 1;
    }

    int fd_dst = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd_dst < 0) {
        perror("open 目标文件失败");
        close(fd_src);
        return 1;
    }

    char buf[BUF_SIZE];
    ssize_t read_ret;

   
    while ((read_ret = read(fd_src, buf, BUF_SIZE)) > 0) {
        ssize_t write_ret = write(fd_dst, buf, read_ret);
        if (write_ret != read_ret) {
            perror("write 失败");
            close(fd_src);
            close(fd_dst);
            return 1;
        }
    }

    if (read_ret < 0) {
        perror("read 失败");
        close(fd_src);
        close(fd_dst);
        return 1;
    }

    printf("文件复制成功！\n");

    close(fd_src);
    close(fd_dst);
    return 0;
}