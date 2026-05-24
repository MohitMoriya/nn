#include<stdio.h>
#include<stdlib.h>

void main()
{
    int request[20], n, head;
    int seek=0,diff;
    float avg;

    printf("Enter number of requests: ");
    scanf("%d",&n);

    printf("Enter request sequence: ");

    for(int i=0;i<n;i++)
        scanf("%d",&request[i]);

    printf("Enter initial head position: ");
    scanf("%d",&head);

    printf("\nHead Movement:\n");

    for(int i=0;i<n;i++)
    {
        diff=abs(request[i]-head);

        seek=seek+diff;

        printf("%d -> %d\n",
               head,
               request[i]);

        head=request[i];
    }

    avg=(float)seek/n;

    printf("\nTotal seek=%d",seek);

    printf("\nAverage seek=%f",avg);
}

// Take requests
// ↓
// Take head
// ↓
// Calculate difference
// ↓
// Add into seek
// ↓
// Move head
// ↓
// Repeat