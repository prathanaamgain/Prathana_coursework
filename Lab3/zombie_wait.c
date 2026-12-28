#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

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
        printf("Parent is waiting for child...\n");
        wait(NULL);
        printf("Child process completed and reaped\n");
    }

    return 0;
}
