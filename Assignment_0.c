#include <stdio.h>

int main()
{
    int pid1 = fork();
    int pid2 = fork();
    int pid3 = fork();

    printf("Process ID: %d, Parent ID: %d\n", getpid(), getppid());

    sleep(1); // To prevent terminations before output is displayed
    return 0;
}
