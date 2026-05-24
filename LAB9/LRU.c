#include<stdio.h>

void main()
{
    int frame[10], page[30], used[10];
    int i, j, n, f, pf = 0, flag;

    printf("Enter number of pages: ");
    scanf("%d", &n);

    printf("Enter page reference string: ");

    for(i = 0; i < n; i++)
        scanf("%d", &page[i]);

    printf("Enter number of frames: ");
    scanf("%d", &f);

    for(i = 0; i < f; i++)
    {
        frame[i] = -1; 
        used[i] = 0;
    }

    for(i = 0; i < n; i++)
    {
        flag = 0;

        for(j = 0; j < f; j++)
        {
            if(frame[j] == page[i])
            {
                flag = 1;
                used[j] = i;
                break;
            }
        }

        if(flag == 0)
        {
            int min = 0;

            for(j = 1; j < f; j++)
            {
                if(used[j] < used[min])
                    min = j;
            }

            frame[min] = page[i];
            used[min] = i;
            pf++;
        }

        printf("\n");

        for(j = 0; j < f; j++)
            printf("%d\t", frame[j]);
    }

    printf("\nTotal Page Faults = %d", pf);
}