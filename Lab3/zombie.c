#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    pid_t pid = fork();

    if (pid < 0)
    {
        printf("Fork failed\n");
    }
    else if (pid == 0)
    {
        printf("Child process is running\n");
        sleep(5);
        printf("Child process finished\n");
    }
    else
    {
        printf("Parent process ID: %d\n", getpid());
        printf("Child process ID: %d\n", pid);
        printf("Parent is sleeping...\n");
        sleep(15);
        printf("Parent process finished\n");
    }

    return 0;
}
