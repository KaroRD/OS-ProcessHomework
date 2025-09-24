#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
        pid_t pid = fork();

        if (pid == 0) {
                printf("Child will terminate on the next line, Child PID: %d\n", getpid());
                exit(0);
        } else {
                int status;
                printf("Parent PID: %d, created child PID: %d\n", getpid(), pid);
                // sleep(3212);
                wait(&status);
                if (WIFEXITED(status)) printf("Child exited with code: %d\n", WEXITSTATUS(status));
        }

        return 0;
}
