#include <stdio.h>
#include <stdlib.h>
void sort(int arr[], int n)
{
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
}
int main()
{
    int n, head, seek_count = 0;
    int queue[20], left[20], right[20];
    int l_size = 0, r_size = 0;
    printf("Enter number of requests: ");
    scanf("%d", &n);
    printf("Enter the request sequence: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &queue[i]);
    printf("Enter initial head position: ");
    scanf("%d", &head);
    for (int i = 0; i < n; i++)
    {
        if (queue[i] < head)
            left[l_size++] = queue[i];
        else
            right[r_size++] = queue[i];
    }
    sort(left, l_size);
    sort(right, r_size);
    printf("\nSeek Sequence: ");
    // Service right first
    for (int i = 0; i < r_size; i++)
    {
        printf("%d ", right[i]);
        seek_count += abs(right[i] - head);
        head = right[i];
    }
    // Reverse and service left
    for (int i = l_size - 1; i >= 0; i--)
    {
        printf("%d ", left[i]);
        seek_count += abs(left[i] - head);
        head = left[i];
    }
    printf("\nTotal head movement (Seek Time): %d\n", seek_count);
    return 0;
}