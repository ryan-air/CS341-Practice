#include <pthread.h>
#include <stdlib.h>
#include "matvec.h"

/*
You will likely need a struct to pass data
to each thread.
*/

typedef struct {
    int **A;
    int *b;
    int *result;

    size_t row;
    size_t n;
} task;


/*
Thread start routine
Each thread computes ONE row of the result.
*/

void *worker(void *arg) {

    task *t = (task *)arg;

    // TODO:
    // compute dot product of row t->row of A
    // with vector b

    return NULL;
}


void parallel_matvec(int **A, int *b, int *result, size_t m, size_t n) {

    // TODO:
    // create m pthread_t objects

    // TODO:
    // create m task structs

    // TODO:
    // launch m threads
    // each thread computes one row

    // TODO:
    // join all threads

}