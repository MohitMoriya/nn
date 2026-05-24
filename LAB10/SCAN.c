#include <stdio.h>
#include <stdlib.h>

void sort(int arr[], int n)
{
    int temp;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void main()
{
    int queue[100];
    int left[100], right[100];

    int n, head, max;
    int l_size = 0, r_size = 0;

    int seek = 0, direction;

    printf("Enter max range:");
    scanf("%d", &max);

    printf("Enter initial head:");
    scanf("%d", &head);

    printf("Enter no of requests:");
    scanf("%d", &n);

    printf("Enter requests:");

    for (int i = 0; i < n; i++)
    {
        int temp;

        scanf("%d", &temp);

        if (temp < head)
            left[l_size++] = temp;

        else
            right[r_size++] = temp;
    }

    printf("Direction(0-left,1-right):");
    scanf("%d", &direction);

    sort(left, l_size);

    sort(right, r_size);

    printf("\nSeek sequence:%d", head);

    if (direction == 1)
    {
        for (int i = 0; i < r_size; i++)
        {
            printf(" -> %d", right[i]);

            seek += abs(right[i] - head);

            head = right[i];
        }

        seek += abs(max - head);

        head = max;

        printf(" -> %d", head);

        for (int i = l_size - 1; i >= 0; i--)
        {
            printf(" -> %d", left[i]);

            seek += abs(left[i] - head);

            head = left[i];
        }
    }

    else
    {
        for (int i = l_size - 1; i >= 0; i--)
        {
            printf(" -> %d", left[i]);

            seek += abs(left[i] - head);

            head = left[i];
        }

        seek += abs(head - 0);

        head = 0;

        printf(" -> %d", head);

        for (int i = 0; i < r_size; i++)
        {
            printf(" -> %d", right[i]);

            seek += abs(right[i] - head);

            head = right[i];
        }
    }

    printf("\nTotal seek=%d", seek);
}