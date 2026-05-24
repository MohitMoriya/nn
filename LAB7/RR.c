#include <stdio.h>
void calculateRoundRobin(int n, int bt[], int quantum)
{
    int rem_bt[n], wt[n], tat[n], t = 0;
    for (int i = 0; i < n; i++)
    {
        rem_bt[i] = bt[i];
        wt[i] = 0;
    }
    while (1)
    {
        int done = 1;
        for (int i = 0; i < n; i++)
        {
            if (rem_bt[i] > 0)
            {
                done = 0;
                if (rem_bt[i] > quantum)
                {
                    t += quantum;
                    rem_bt[i] -= quantum;
                }
                else
                {
                    t += rem_bt[i];
                    wt[i] = t - bt[i];
                    rem_bt[i] = 0;
                }
            }
        }
        if (done == 1)
        {
            break;
        }
    }
    printf("\n--- Round Robin (Quantum: %d) ---\n", quantum);
    printf("Process\tBurst\tWaiting\tTurnaround\n");
    for (int i = 0; i < n; i++)
    {
        tat[i] = bt[i] + wt[i];
        printf("P%d\t%d\t%d\t%d\n", i + 1, bt[i], wt[i], tat[i]);
    }
}
int main()
{
    int n = 3;
    int bt[] = {10, 5, 8};
    int quantum = 2;
    calculateRoundRobin(n, bt, quantum);
    return 0;
}

// Copy BT → rem_bt
// ↓
// while()
// ↓
// Check rem_bt>0
// ↓
// If rem_bt > quantum
//       time += quantum
//       rem_bt -= quantum
// Else
//       time += rem_bt
//       WT = time − BT
//       rem_bt=0
// ↓
// TAT=BT+WT