#include <pthread.h>
#include <stdio.h>
#include <unistd.h>
void *fun1();
void *fun2();
int shared = 1;
int main()
{
pthread_t thread1, thread2;
pthread_create(&thread1, NULL, fun1, NULL);
pthread_create(&thread2, NULL, fun2, NULL);
pthread_join(thread1, NULL);
pthread_join(thread2, NULL);
printf("Final value of shared variable is %d\n", shared);
return 0;
}
void *fun1()
{
int x;
x = shared;
printf("Thread1 reads shared value: %d\n", x);
x++;
printf("Local update by Thread1: %d\n", x);
sleep(1);
shared = x;
printf("Shared variable updated by Thread1: %d\n", shared);
return NULL;
}
void *fun2()
{
int y;
y = shared;
printf("Thread2 reads shared value: %d\n", y);
y--;
printf("Local update by Thread2: %d\n", y);
shared = y;
printf("Shared variable updated by Thread2: %d\n", shared);
return NULL;
}