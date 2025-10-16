#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    pid_t pid;
    pid = fork();

    if (pid < 0) {
        printf("Fork failed!\n");
        return -1;
    } 
    else if (pid == 0) {
        printf("Child Process:\n");
        printf("Child PID = %d, Parent PID = %d\n", getpid(), getppid());
        fflush(stdout); 

        execl("/bin/ls", "ls", "-l", NULL);

        printf("failed!\n");
    } 
    else {
        printf("Parent Process:\n");
        printf("Parent PID = %d, Child PID = %d\n", getpid(), pid);

        wait(NULL);
        printf("Child finished. Control returned to parent.\n");
    }

    return 0;
}
