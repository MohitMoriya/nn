#include<stdio.h>

void main()
{
    int i, j, n, a[50], frame[10], no, k, avail, count = 0;

    printf("Enter no. of pages: ");
    scanf("%d", &n);

    printf("Enter the page reference string: ");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter no. of frames: ");
    scanf("%d", &no);

    for(i = 0; i < no; i++)
        frame[i] = -1;

    j = 0;

    printf("\nRef string\tPage Frames\n");

    for(i = 0; i < n; i++)
    {
        printf("%d\t\t", a[i]);

        avail = 0;

        for(k = 0; k < no; k++)
        {
            if(frame[k] == a[i])
            {
                avail = 1;
                break;
            }
        }

        if(avail == 0)
        {
            frame[j] = a[i];

            j = (j + 1) % no;

            count++;

            for(k = 0; k < no; k++)
                printf("%d\t", frame[k]);
        }
        else
        {
            printf("Hit");
        }

        printf("\n");
    }

    printf("\nTotal page faults = %d", count);
}


// Enter no. of pages: 12
// Enter the page reference string:
// 1 2 3 4 1 2 5 1 2 3 4 5
// Enter no. of frames: 3