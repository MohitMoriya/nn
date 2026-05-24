#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
int main() {
int fd;
char buff[20];
fd = open("test.txt", O_RDONLY);
lseek(fd, 5, SEEK_CUR);
read(fd, buff, 10);
buff[10] = '\0';
printf("Data: %s\n", buff);
close(fd);
return 0;
}
