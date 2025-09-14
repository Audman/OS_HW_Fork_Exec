#include <stdio.h>

int main()
{
    int pid = fork();

    if (pid == 0)
    {
        execl("/bin/ls", "ls", NULL);
        return 1;
    }
    else
    {
        wait(NULL);
        printf("Parent process done\n");
    }

    return 0;
}
