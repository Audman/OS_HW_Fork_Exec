#include <stdio.h>

int main()
{
    int pid = fork();

    if (pid == 0) {
        execl("/bin/echo", "echo", "Hello from the child process", NULL);
        return 1;
    }
    else {
        wait(NULL);
    }

    return 0;
}
