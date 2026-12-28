#include <stdio.h>
#include <pthread.h>
#include <stdlib.h>

void *calculate_square(void *arg)
{
    int num = *(int *)arg;

    int *result = malloc(sizeof(int));

    if (result == NULL)
    {
        return NULL;
    }

    *result = num * num;

    printf("Number: %d\n", num);
    printf("Square: %d\n", *result);

    return result;
}

int main()
{
    pthread_t thread;
    int number = 5;
    int *result;

    pthread_create(&thread, NULL, calculate_square, &number);

    pthread_join(thread, (void **)&result);

    if (result != NULL)
    {
        printf("Result returned to main: %d\n", *result);
        free(result);
    }

    return 0;
}
