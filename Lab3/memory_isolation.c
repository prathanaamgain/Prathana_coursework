#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    int x = 10;

    pid_t pid = fork();

    if (pid < 0)
    {
        printf("Fork failed\n");
    }
    else if (pid == 0)
    {
        x = 20;
        printf("Child process: x = %d\n", x);
    }
    else
    {
        printf("Parent process: x = %d\n", x);
    }

    return 0;
}
