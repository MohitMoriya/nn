#include<stdio.h>
void fcfs(int n,int at[],int bt[]){
int wt[n],ct[n],tat[n];
int temp;

for(int i=0;i<n-1;i++){
    for(int j=0;j<n-1-i;j++){

        if(at[j]>at[j+1]){

        temp=at[j];
        at[j]=at[j+1];
        at[j+1]=temp;

         temp=bt[j];
        bt[j]=bt[j+1];
        bt[j+1]=temp;
        }
    }
}
  wt[0]=0;
    ct[0]=at[0]+wt[0]+bt[0];
    tat[0]=ct[0]-at[0];

    for(int i=1;i<n;i++){
        wt[i]=ct[i-1]-at[i];
          if(wt[i]<0)
            wt[i]=0;

    ct[i]=at[i]+wt[i]+bt[i];
    tat[i]=ct[i]-at[i];
    }

   for(int i=0;i<n;i++){
     printf("P%d\t%d\t%d\t%d\t%d\n",
    i+1,at[i],bt[i],wt[i],tat[i]);
   }

}


int main(){
int n=3;
    int at[]={4,0,2};
    int bt[]={8,10,5};
 fcfs(n,at,bt);

    return 0;
}