#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
int flag[2] = {0, 0};
int turn = 0;
int shared_resource = 0;
void* peterson_logic(void* arg) {
long i = (long)arg;
int j = 1 - i;
for (int count = 0; count < 3; count++) {
flag[i] = 1;
turn = j;
while (flag[j] && turn == j);
shared_resource++;
printf("Thread %ld entered the critical section. Value: %d\n", i,
shared_resource);
sleep(1);
flag[i] = 0;
printf("Thread %ld left the critical section.\n", i);
sleep(1);
}
return NULL;
}
int main() {
pthread_t t1, t2;
pthread_create(&t1, NULL, peterson_logic, (void*)0);
pthread_create(&t2, NULL, peterson_logic, (void*)1);
pthread_join(t1, NULL);
pthread_join(t2, NULL);
printf("\nFinal shared value: %d\n", shared_resource);
return 0;
}