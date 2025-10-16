#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<stdlib.h>

int main(){
    pid_t pid;
    pid = fork();
    
    if(pid < 0){
        printf("Fork failed\n");
        return -1;
    }

    if(pid == 0){
        sleep(5);
        printf("Child PID: %d\n", getpid());
        
        printf("Child's Parent PID after parent exit: %d\n", getppid());
    } else {
        printf("Parent PID: %d\n", getpid());
        
        printf("Child PID: %d\n", pid);
        exit(0); // Parent exits immediately
    }

    return 0;
}
