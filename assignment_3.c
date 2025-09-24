#include <stdio.h>
#include <stdlib.h>


void cleanup1() {
    printf("Cleanup function 1 called\n");
}

void cleanup2() {
    printf("Cleanup function 2 called\n");
}


int main() {
    // Register functions to be called at program exit
    atexit(cleanup1);
    atexit(cleanup2);

    printf("Program is running...\n");

    // Exit from different points
    printf("Exiting program now...\n");
    exit(0);   // triggers registered functions

    // This code won't run because of exit()
    printf("This line will not be printed\n");

    return 0;
}



