#include <stdio.h>

void calculateSJF(int n,int bt[]){
int wt[n],tat[n],p[n],temp;

for(int i=0;i<n;i++){
    p[i]=i+1;
}

for(int i=0;i<n-1;i++){
    for(int j=0;j<n-1-i;j++){
        if(bt[j]>bt[j+1]){

            temp=bt[j];
            bt[j]=bt[j+1];
            bt[j+1]=temp;

            temp=p[j];
            p[j]=p[j+1];
            p[j+1]=temp;

        }
    }
}

wt[0]=0;
for(int i=1;i<n;i++){
    wt[i]=wt[i-1]+bt[i-1];

}

for(int i=0;i<n;i++){
    tat[i]=wt[i]+bt[i];
}

for(int i=0;i<n;i++){
    printf("P%d\t%d\t%d\t%d\n",
    p[i],bt[i],wt[i],tat[i]);
}

}

int main()
{
    int n = 4;
    int bt[] = {6, 8, 7, 3};
    calculateSJF(n, bt);
    return 0;
}