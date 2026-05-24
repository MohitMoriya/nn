#include <stdio.h>

void calculateFCFS(int n, int bt[], int at[])
{
    int wt[n], tat[n], ct[n];
    int temp;

    // Sort according to Arrival Time
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(at[j] > at[j+1])
            {
                // swap arrival time
                temp=at[j];
                at[j]=at[j+1];
                at[j+1]=temp;

                // swap burst time also
                temp=bt[j];
                bt[j]=bt[j+1];
                bt[j+1]=temp;
            }
        }
    }

    wt[0]=0;
    ct[0]=at[0]+wt[0]+bt[0];
    tat[0]=ct[0]-at[0];
    for(int i=1;i<n;i++)
    {
        wt[i]=ct[i-1]-at[i];

        if(wt[i]<0)
            wt[i]=0;

        ct[i]=at[i]+wt[i]+bt[i];
        tat[i]=ct[i]-at[i];
    }

    printf("P\tAT\tBT\tWT\tTAT\n");

    for(int i=0;i<n;i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\n",
        i+1,at[i],bt[i],wt[i],tat[i]);
    }
}

int main()
{
    int n=3;

    int at[]={4,0,2};
    int bt[]={8,10,5};

    calculateFCFS(n,bt,at);

    return 0;
}