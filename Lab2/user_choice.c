#include <stdio.h>
#include <unistd.h>

int main() {
    int choice;

    printf("My PID is: %d\n", getpid());

    printf("Do you want to continue? (1 for Yes, 0 for No): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Continuing...\n");
        sleep(5);
        printf("Process completed successfully.\n");
        return 0;
    }
    else if (choice == 0) {
        printf("Exiting...\n");
        return 1;
    }
    else {
        printf("Invalid choice.\n");
        return 1;
    }
}
