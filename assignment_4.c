#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    int pid1, pid2, status;

    pid1 = fork();

    if (pid1 == 0) {
        printf("Child 1 PID: %d\n", getpid());
        exit(9);
    } else {
        // Only parent executes this
        pid2 = fork();

        if (pid2 == 0) {
            printf("Child 2 PID: %d\n", getpid());
            exit(10);
        }

        // Parent waits for both children
        waitpid(pid1, &status, 0);
        if (WIFEXITED(status)) 
            printf("Child 1 exited with status: %d\n", WEXITSTATUS(status));
        else 
            printf("Child 1 did not exit normally\n");

        waitpid(pid2, &status, 0);
        if (WIFEXITED(status)) 
            printf("Child 2 exited with status: %d\n", WEXITSTATUS(status));
        else 
            printf("Child 2 did not exit normally\n");

        printf("Parent finished, Parent PID: %d\n", getpid());
    }

    return 0;
}

