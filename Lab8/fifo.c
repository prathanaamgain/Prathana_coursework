#include <stdio.h>

int main() {
    int pages[] = {7, 0, 1, 2, 0, 3, 0, 4};
    int frames[3] = {-1, -1, -1};
    int n = 8;
    int faults = 0;
    int next = 0;

    for (int i = 0; i < n; i++) {
        int found = 0;

        for (int j = 0; j < 3; j++) {
            if (frames[j] == pages[i]) {
                found = 1;
                break;
            }
        }

        if (!found) {
            frames[next] = pages[i];
            next = (next + 1) % 3;
            faults++;
        }

        printf("Page %d: ", pages[i]);

        for (int j = 0; j < 3; j++) {
            if (frames[j] == -1)
                printf("- ");
            else
                printf("%d ", frames[j]);
        }

        if (found)
            printf("Hit\n");
        else
            printf("Page Fault\n");
    }

    printf("\nTotal Page Faults = %d\n", faults);

    return 0;
}
