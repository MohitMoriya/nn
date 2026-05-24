#include <unistd.h>
int main()
{
char a[30];
int n;
n = read(0, a, 10);
write(1, a, n);
return 0;
}