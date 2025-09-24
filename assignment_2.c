#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t pid1, pid2;
    int status;

    pid1 = fork();

    if (pid1 == 0){
   	printf("Child process 1: PID = %d\n", getpid());
   	exit(77);
    }
	
    pid2 = fork();

    if (pid2 == 0){
    	sleep(3);
	printf("Child process 2: PID = %d\n", getpid());
	exit(33);

    }

    printf("Parent process: PID = %d\n", getpid());

    waitpid(pid1, &status, 0);
    if (WIFEXITED(status))
        printf("Child process 1 exited with status: %d\n", WEXITSTATUS(status));

    waitpid(pid2, &status, 0);
    if (WIFEXITED(status))
        printf("Child process 2 exited with status: %d\n", WEXITSTATUS(status));

    return 0;

}
