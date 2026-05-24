// This program shows how wait() can be used so that the parent process continues only after the child process
// completes.
#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
pid_t q;
printf("before_fork\n");
q = fork();
if (q < 0) {
printf("error");
}
else if (q == 0) {
printf("I am child having pid %d\n", getpid());
printf("My parent's pid is %d\n", getppid());
}
else {
wait(NULL);
printf("My child's id is %d\n", q);
printf("I am parent having id %d\n", getpid());
}
printf("common\n");
return 0;
}