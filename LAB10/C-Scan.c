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
    int n, head, max, j = 0, k = 0, seek_count = 0;
    int temp_requests[20], left[20], right[20], sequence[20];
    printf("Enter the number of requests: ");
    scanf("%d", &n);
    printf("Enter the requests: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &temp_requests[i]);
    printf("Enter initial head position: ");
    scanf("%d", &head);
    printf("Enter total disk size (max tracks): ");
    scanf("%d", &max);
    left[j++] = 0;
    right[k++] = max - 1;
    for (int i = 0; i < n; i++)
    {
        if (temp_requests[i] < head)
            left[j++] = temp_requests[i];
        else if (temp_requests[i] > head)
            right[k++] = temp_requests[i];
    }
    sort(left, j);
    sort(right, k);
    int pos = 0;
    for (int i = 0; i < k; i++)
    {
        sequence[pos++] = right[i];
        seek_count += abs(right[i] - head);
        head = right[i];
    }
    seek_count += abs(head - 0);
    head = 0;
    for (int i = 0; i < j; i++)
    {
        if (left[i] == 0)
            continue;
        sequence[pos++] = left[i];
        seek_count += abs(left[i] - head);
        head = left[i];
    }
    printf("\nTotal Seek Operations: %d\n", seek_count);
    printf("Seek Sequence: ");
    for (int i = 0; i < pos; i++)
        printf("%d ", sequence[i]);
    printf("\n");
    return 0;
}















// Enter the number of requests: 7
// Enter the requests: 82 170 43 140 24 16 190
// Enter initial head position: 50
// Enter total disk size (max tracks): 200
// Total Seek Operations: 391