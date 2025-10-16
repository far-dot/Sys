#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define IO_WAIT 2
#define M 10
int main(){
        srand(time(0));
    int arr[M],bt[M],tat[M],wt[M],process[M],com[M];
    int time=0,n,i;
    float t_tat=0,t_wt=0;

    printf("Enter n:");
    scanf("%d",&n);
    
    for(i=0;i<n;i++){
    printf("Enter AT and BT for P%d:",i+1);
    scanf("%d %d",&arr[i],&bt[i]);
    process[i]=i+1;
    }
      printf("Gnatt chart:");
    for(i=0;i<n;i++){
        if(time<arr[i]){
            time=arr[i];
        }
        
    printf("P%d(%d-%d)",process[i],time,time+bt[i]);
    
    time+=bt[i];
    com[i]=time;
    tat[i]=com[i]-arr[i];
    wt[i]=tat[i]-bt[i];
    time+=IO_WAIT+(rand()%10+1);
    t_tat+=tat[i];
    t_wt+=wt[i];
    
    }
    
    printf("\nP\tAT\tBT\tCT\tTAT\tWT");
    for(i=0;i<n;i++){
        printf("\n%d\t%d\t%d\t%d\t%d\t%d",process[i],arr[i],bt[i],com[i],tat[i],wt[i]);

    }
    printf("\nt_tat:%2f",t_tat/n);
    printf("\n_wt:%2f",t_wt/n);
    
}

