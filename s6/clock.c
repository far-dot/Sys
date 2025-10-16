#include<stdio.h>
#include<time.h>

int main(){
    clock_t start ,end;
    double cpu_t_used;

    start=clock();

    long long sum=0;
    for(long long i=0;i<100000000;i++){
        sum+=i;
    }
    end=clock();

    cpu_t_used=((double)(end-start))/CLOCKS_PER_SEC;
    printf("Time:%f",cpu_t_used);
    return 0;

}