#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

sem_t parking;

void *car(void *arg) {
    int car_number = *(int *)arg;

    printf("Car %d is waiting for a parking space.\n", car_number);

    sem_wait(&parking);

    printf("Car %d has parked.\n", car_number);

    sleep(3);

    printf("Car %d is leaving the parking lot.\n", car_number);

    sem_post(&parking);

    return NULL;
}

int main() {
    pthread_t cars[5];
    int car_numbers[5];

    sem_init(&parking, 0, 3);

    for (int i = 0; i < 3; i++) {
        car_numbers[i] = i + 1;
        pthread_create(&cars[i], NULL, car, &car_numbers[i]);
    }

    sleep(1);

    for (int i = 3; i < 5; i++) {
        car_numbers[i] = i + 1;
        pthread_create(&cars[i], NULL, car, &car_numbers[i]);
    }

    for (int i = 0; i < 5; i++) {
        pthread_join(cars[i], NULL);
    }

    sem_destroy(&parking);

    return 0;
}
