#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

int main() {
    int fd = open("test.txt", O_RDWR, 0644);
    if (fd < 0) {
        perror("open");
        return 1;
    }

    char buf[6] = {0};

    read(fd, buf, 5);
    printf("读取到的数据：%s\n", buf);

    const char *write_data = "12345";
    write(fd, write_data, 5);


    close(fd);

    return 0;
}