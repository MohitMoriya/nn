#include<stdio.h>
#include<conio.h>

void main()
{
    int ms, bs, nob, ef, n, mp[10], tif = 0;
    int i, p = 0;

    printf("\nEnter the total memory available (in bytes)");
    scanf("%d", &ms);

    printf("Enter the block size (in bytes)");
    scanf("%d", &bs);

    nob = ms / bs;
    ef = ms - nob * bs;

    printf("\nEnter the no of processes");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter memory required for process %d", i + 1);
        scanf("%d", &mp[i]);
    }

    printf("\nNo of blocks available in memory: %d", nob);

    printf("\n\nProcess\tMemory Required\tAllocated\tInternal Fragmentation");

    for(i = 0; i < n && p < nob; i++)
    {
        printf("\n%d\t\t%d", i + 1, mp[i]);

        if(mp[i] > bs)
            printf("\t\tNo\t\t-");
        else
        {
            printf("\t\tYes\t\t%d", bs - mp[i]);

            tif = tif + bs - mp[i];

            p++;
        }
    }

    if(i < n)
        printf("\nMemory is Full");

    printf("\n\nTotal Internal Fragmentation is %d", tif);

    printf("\nTotal External Fragmentation is %d", ef);

    // getch();
}