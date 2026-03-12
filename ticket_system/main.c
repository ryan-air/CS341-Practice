#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include "concert.h"

#define THREADS 10

concert show;

void *user_thread(void *arg) {

    int seat = rand() % MAX_SEATS;

    if (book_seat(&show, seat)) {
        printf("Booked seat %d\n", seat);
    } else {
        printf("Seat %d already taken\n", seat);
    }

    return NULL;
}

int main() {

    show.concert_id = 1;

    for (int i = 0; i < MAX_SEATS; i++) {
        show.seats[i] = 0;
    }

    pthread_mutex_init(&show.lock, NULL);

    pthread_t threads[THREADS];

    for (int i = 0; i < THREADS; i++) {
        pthread_create(&threads[i], NULL, user_thread, NULL);
    }

    for (int i = 0; i < THREADS; i++) {
        pthread_join(threads[i], NULL);
    }

    int remaining = check_available_seats(&show);

    printf("Remaining seats: %d\n", remaining);

    pthread_mutex_destroy(&show.lock);

    return 0;
}