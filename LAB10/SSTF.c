#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

void main()
{
    int n, head, total_movement = 0;
     int request[n], visited[n];
    printf("Enter no. of requests:");
    scanf("%d", &n);


    printf("Enter request sequence:");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &request[i]);

        visited[i] = 0;
    }

    printf("Enter initial head:");
    scanf("%d", &head);

    printf("\nSeek Sequence:%d", head);

    for (int i = 0; i < n; i++)
    {
        int min_distance = INT_MAX;

        int index = -1;

        for (int j = 0; j < n; j++)
        {
            if (!visited[j])
            {
                int distance =
                    abs(request[j] - head);

                if (distance < min_distance)
                {
                    min_distance = distance;

                    index = j;
                }
            }
        }

        visited[index] = 1;

        total_movement += min_distance;

        head = request[index];

        printf(" -> %d", head);
    }

    printf("\nTotal movement=%d",
           total_movement);

    printf("\nAverage seek=%f",
           (float)total_movement / n);
}