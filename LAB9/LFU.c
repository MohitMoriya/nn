#include<stdio.h>

void main()
{
    int frame[10], page[30],count[10];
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
        count[i] = 0;
    }

    for(i = 0; i < n; i++)
    {
        flag = 0;

        for(j = 0; j < f; j++)
        {
            if(frame[j] == page[i])
            {
                flag = 1;
                count[j]++;
                break;
            }
        }

        if(flag == 0)
        {
            int min = 0;

            for(j = 1; j < f; j++)
            {
                if(count[j] < count[min])
                    min = j;
            }

            frame[min] = page[i];
            count[min] = 1;
            pf++;
        }

        printf("\n");

        for(j = 0; j < f; j++)
            printf("%d\t", frame[j]);
    }

    printf("\nTotal Page Faults = %d", pf);
}

