#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

int main() {
    int fd = open("test.txt", O_RDWR , 0644);
    if (fd < 0) {
        perror("open");
        return 1;
    }

    const char *data = "hello world";
    write(fd, data, strlen(data));

    char buf[20] = {0};
  
    ssize_t ret = read(fd, buf, sizeof(buf));
    printf("read返回值：%zd，读取到的数据：[%s]\n", ret, buf);

  
    close(fd);
    return 0;
}