#include<stdio.h>

void main()
{
    int ms, mp[10], i, temp, n = 0;
    char ch = 'y';

    printf("\nEnter total memory available (in KB)");
    scanf("%d", &ms);

    temp = ms;

    for(i = 0; ch == 'y'; i++, n++)
    {
        printf("\nEnter memory required for process %d", i + 1);
        scanf("%d", &mp[i]);

        if(mp[i] <= temp)
        {
            printf("\nMemory is allocated for process %d", i + 1);

            temp = temp - mp[i];
        }
        else
        {
            printf("\nMemory is full");

            break;
        }

        printf("\nDo you want to continue(y/n)");
        scanf(" %c", &ch);
    }

    printf("\nTotal memory available = %d", ms);

    printf("\n\nProcess\tMemory Allocated");

    for(i = 0; i < n; i++)
        printf("\n%d\t\t%d", i + 1, mp[i]);

    printf("\n\nTotal Memory Allocated is %d", ms - temp);

    printf("\nTotal External Fragmentation is %d", temp);
}