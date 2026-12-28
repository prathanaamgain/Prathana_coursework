#include <stdio.h>
#include <unistd.h>

int main() {
    int number;

    printf("My PID is: %d\n", getpid());
    printf("My PPID is: %d\n", getppid());

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number > 0) {
        printf("Success\n");
        return 0;
    }
    else if (number < 0) {
        printf("Failure\n");
        return 1;
    }
    else {
        printf("Zero is neither positive nor negative.\n");
        return 1;
    }
}

