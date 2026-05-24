// This program reads data from one file and writes it into another file.
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>
#include <sys/stat.h>
int main() {
int n, fd, fd1;
char buf[50];
fd = open("test.txt", O_RDONLY);
n = read(fd, buf, 10);
fd1 = open("target.txt", O_CREAT | O_WRONLY, 0721);
write(fd1, buf, n);
return 0;
}
