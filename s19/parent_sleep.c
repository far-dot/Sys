#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <stdlib.h>

int main() {
    pid_t pid;

    pid = fork(); 

    if (pid < 0) {
        printf("Fork failed!\n");
        return -1;
    } 
    else if (pid == 0) {
        printf("Child process started. PID = %d, Parent PID = %d\n", getpid(), getppid());
        execl("/bin/ls", "ls", "-l", NULL); 
        perror("execl failed"); 
        exit(1);
    } 
    else {
        // Parent process
        printf("Parent process going to sleep. PID = %d, Child PID = %d\n", getpid(), pid);
        sleep(5); 
        printf("Parent wakes up.\n");
    }

    return 0;
}
