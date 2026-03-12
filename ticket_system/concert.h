#ifndef CONCERT_H
#define CONCERT_H

#include <pthread.h>
#include <stddef.h>

#define MAX_SEATS 100

typedef struct {
    int concert_id;
    int seats[MAX_SEATS];   // 0 = free, 1 = booked
    pthread_mutex_t lock;   // synchronization primitive
} concert;


/*
Return number of available seats
*/
int check_available_seats(concert *c);


/*
Attempt to book a seat
Return 1 if successful, 0 if already taken
*/
int book_seat(concert *c, int seat_index);

#endif