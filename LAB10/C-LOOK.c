#include <stdio.h>
#include <stdlib.h>
void sort(int arr[], int n)
{
    int temp;
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (arr[i] > arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
}
int main()
{
    int n, head, total_movement = 0;
    printf("Enter number of requests: ");
    scanf("%d", &n);
    int requests[n], left[n], right[n];
    int left_size = 0, right_size = 0;
    printf("Enter request sequence: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &requests[i]);
    printf("Enter initial head position: ");
    scanf("%d", &head);
    for (int i = 0; i < n; i++)
    {
        if (requests[i] < head)
            left[left_size++] = requests[i];
        else
            right[right_size++] = requests[i];
    }
    sort(left, left_size);
    sort(right, right_size);
    printf("\nSeek Sequence: %d", head);
    // Service right side first
    for (int i = 0; i < right_size; i++)
    {
        printf(" -> %d", right[i]);
        total_movement += abs(right[i] - head);
        head = right[i];
    }
    // Circular jump to left side (ascending order)
    for (int i = 0; i < left_size; i++)
    {
        printf(" -> %d", left[i]);
        total_movement += abs(left[i] - head);
        head = left[i];
    }
    printf("\n\nTotal head movement: %d cylinders\n", total_movement);
    return 0;
}