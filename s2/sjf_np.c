#include<stdio.h>
#include<limits.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

#define M 10

#define IO_WAIT 2

int main(){
    srand(time(0));
    int arr[M],bt[M],com[M],tat[M],wt[M],process[M];
    bool done[M];
    int complete=0;
    int time=0;
    
    int i,j;
    int n;
    
    float t_tat=0,t_wt=0;
    
    printf("Enter n:");
    scanf("%d",&n);
    
    for(i=0;i<n;i++){
        process[i]=i+1;
        done[i]=false;
        printf("At and BT of P%d:",i+1);
        scanf("%d %d",&arr[i],&bt[i]);
    }
    
    printf("\nGantt chart:\n");
    while(complete<n){
        int idx=-1; //index of selected P.
        int min_b=INT_MAX;
    for(i=0;i<n;i++){
        if(arr[i]<=time && !done[i] && bt[i]< min_b){
            min_b=bt[i];
            idx=i;
         
        }
    }
    if(idx!=-1){
        printf("\nP%d(%d-%d)",process[idx],time,time+bt[idx]);
        time+=bt[idx];
        
        com[idx]=time;
        tat[idx]=com[idx]-arr[idx];
        wt[idx]=tat[idx]-bt[idx];
        
        t_tat+=tat[idx];
        t_wt+=wt[idx];
        
        done[idx]=true;
        complete++;
        time+=IO_WAIT+(rand()%10+1);
        
     
    }else{
        time++;
    }
    }
    
     printf("\nP\tAT\tBT\tCT\tTAT\tWT");
        for(i=0;i<n;i++){
            printf("\n%d\t%d\t%d\t%d\t%d\t%d",process[i],arr[i],bt[i],com[i],tat[i],wt[i]);
        }
        printf("\nT_tat:%f",t_tat/n);
        printf("\nT_wt:%f",t_wt/n);
    return 0;
    
}