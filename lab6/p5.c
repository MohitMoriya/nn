#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>
void *fun1();
void *fun2();
int shared = 1;
sem_t s;
int main()
{
pthread_t thread1, thread2;
sem_init(&s, 0, 1);
pthread_create(&thread1, NULL, fun1, NULL);
pthread_create(&thread2, NULL, fun2, NULL);
pthread_join(thread1, NULL);
pthread_join(thread2, NULL);
printf("Final value of shared variable is %d\n", shared);
sem_destroy(&s);
return 0;
}
void *fun1()
{
int x;
sem_wait(&s);
sleep(1);
x = shared;
printf("Thread1 reads value: %d\n", x);
x++;
printf("Local update by Thread1: %d\n", x);
shared = x;
printf("Shared variable updated by Thread1: %d\n", shared);
sem_post(&s);
return NULL;
}
void *fun2()
{
int y;
sem_wait(&s);
y = shared;
printf("Thread2 reads value: %d\n", y);
y--;
printf("Local update by Thread2: %d\n", y);
sleep(1);
shared = y;
printf("Shared variable updated by Thread2: %d\n", shared);
sem_post(&s);
return NULL;
}