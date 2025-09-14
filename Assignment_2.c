#include <stdio.h>

int main()
{
    for (int i = 0; i < 2; i++)
    {
        int pid = fork();

        if (pid != 0) {
            continue;
        }

        if (i == 0) {
            execl("/bin/ls", "ls", NULL);
        }
        else {
            execl("/bin/date", "date", NULL);
        }

        return 1;
    }

    while ( wait(NULL) > 0 ); // Wait for all children

    printf("Parent process done\n");

    return 0;
}
