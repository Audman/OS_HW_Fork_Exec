#include <stdio.h>

int main()
{
    int pid = fork();

    if (pid == 0) {
        execl("/bin/grep", "grep", "main", "test.txt", NULL);
        return 1;
    }
    else {
        wait(NULL);
        printf("Parent process completed\n");
    }

    return 0;
}
