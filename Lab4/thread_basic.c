#include <stdio.h>
#include <pthread.h>

void *thread_function(void *arg)
{
    char *message = (char *)arg;

    printf("Thread ID: %lu - %s\n",
           (unsigned long)pthread_self(), message);

    return NULL;
}

int main()
{
    pthread_t t1, t2, t3;

    pthread_create(&t1, NULL, thread_function, "Hello from Thread 1");
    pthread_create(&t2, NULL, thread_function, "Hello from Thread 2");
    pthread_create(&t3, NULL, thread_function, "Hello from Thread 3");

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);

    printf("All threads have finished.\n");

    return 0;
}
