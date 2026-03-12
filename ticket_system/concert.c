#include "concert.h"

/*
Check how many seats are available
*/
int check_available_seats(concert *c) {

    // TODO: lock the mutex

    pthread_mutex_t m = c->lock;

    pthread_mutex_lock(&(c->lock));

    int count = 0;

    for (int i = 0; i < MAX_SEATS; i++) {
        if (c->seats[i] == 0) {
            count++;
        }
    }

    // TODO: unlock the mutex

    pthread_mutex_unlock(&(c->lock));

    return count;
}


/*
Attempt to book a seat
*/
int book_seat(concert *c, int seat_index) {

    // TODO: lock the mutex

    pthread_mutex_lock(&(c->lock));

    // seat already booked
    if (c->seats[seat_index] == 1) {

        // TODO: unlock mutex before returning

        return 0;
    }

    // book seat
    c->seats[seat_index] = 1;

    // TODO: unlock mutex
    pthread_mutex_unlock(&(c->lock));

    return 1;
}