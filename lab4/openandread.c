// // This program demonstrates how a file is opened, how the file descriptor is assigned, and how data is read
// using the read() system call.
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <stdio.h>
int main() {
int fd, n;
char buffer[50];
fd = open("read.txt", O_RDONLY);
if (fd < 0) {
printf("Error: Could not open file.\n");
return 1;
}
n = read(fd, buffer, 50);
if (n > 0) {
write(1, buffer, n);
}
printf("File opened with Descriptor: %d\n", fd);
close(fd);
return 0;
}