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

    int sum = 0;

    // TODO:
    // compute dot product of row t->row of A
    // with vector b
    for (size_t i = 0; i < t->n; i++) {
        sum += t->A[t->row][i] * t->b[i];
    }

    t->result[t->row] = sum;

    return NULL;
}


void parallel_matvec(int **A, int *b, int *result, size_t m, size_t n) {

    // TODO:
    // create m pthread_t objects
    int num_threads = m;

    pthread_t *threads = malloc(sizeof(pthread_t) * num_threads);

    // TODO:
    // create m task structs
    task *tasks = malloc(sizeof(task) * num_threads);

    // TODO:
    // launch m threads
    // each thread computes one row
    for (size_t i = 0; i < num_threads; i++) {
        tasks[i].A = A;
        tasks[i].b = b;
        tasks[i].n = n;
        tasks[i].result = result;

        tasks[i].row = i;
        pthread_create(&threads[i], NULL, worker, &tasks[i]);
    }

    // TODO:
    // join all threads

    int *output = malloc(sizeof(int) * num_threads);
    for (size_t i = 0; i < num_threads; i++) {
        pthread_join(NULL, threads[i]);
        output[i] = tasks[i].result;
    }

    free(threads);
    free(tasks);
    return output;
}