#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>

int main(){
    pid_t pid;
    pid=fork();
    
    if(pid<0){
        printf("fork failed\n");
        return 1;
    }else if(pid==0){
        printf("child process started:\n");
        printf("child process with default priority:\n");
        nice(-5);
        printf("child process with changed priority:\n");
        
        for(int i=0;i<5;i++){
             printf("------child-----\n");
             sleep(1);
        }
        }else{
            printf("parent process with default priority\n");
            for(int i =0;i<5;i++){
                printf("-----parent-----\n");
                sleep(1);
            }
            wait(NULL);
        
    }
    return 0;
}