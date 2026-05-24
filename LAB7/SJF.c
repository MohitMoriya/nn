#include <stdio.h>

void calculateSJF(int n, int bt[])
{
    int wt[n], tat[n], p[n], temp;

    // Process number assign
    for (int i = 0; i < n; i++)
    {
        p[i] = i + 1;
    }

    // Sort according to Burst Time
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (bt[j] > bt[j + 1])
            {
                // Swap Burst Time
                temp = bt[j];
                bt[j] = bt[j + 1];
                bt[j + 1] = temp;

                // Swap Process Number
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }

    // Waiting Time
    wt[0] = 0;

    for (int i = 1; i < n; i++)
    {
        wt[i] = bt[i - 1] + wt[i - 1];
    }

    // Turnaround Time
    for (int i = 0; i < n; i++)
    {
        tat[i] = bt[i] + wt[i];
    }

    // Print Output
    printf("\n--- SJF Scheduling ---\n");
    printf("Process\tBurst\tWaiting\tTurnaround\n");

    for (int i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\n",
               p[i], bt[i], wt[i], tat[i]);
    }
}

int main()
{
    int n = 4;

    int bt[] = {6, 8, 7, 3};

    calculateSJF(n, bt);

    return 0;
}