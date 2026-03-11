#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "matvec.h"

int **create_matrix(size_t m, size_t n) {
    int **A = malloc(sizeof(int *) * m);

    for (size_t i = 0; i < m; i++) {
        A[i] = malloc(sizeof(int) * n);
    }

    return A;
}

void fill_matrix(int **A, size_t m, size_t n) {
    for (size_t i = 0; i < m; i++) {
        for (size_t j = 0; j < n; j++) {
            A[i][j] = rand() % 10;
        }
    }
}

void fill_vector(int *v, size_t n) {
    for (size_t i = 0; i < n; i++) {
        v[i] = rand() % 10;
    }
}

void print_matrix(int **A, size_t m, size_t n) {
    for (size_t i = 0; i < m; i++) {
        for (size_t j = 0; j < n; j++) {
            printf("%3d ", A[i][j]);
        }
        printf("\n");
    }
}

void print_vector(int *v, size_t n) {
    for (size_t i = 0; i < n; i++) {
        printf("%3d\n", v[i]);
    }
}

int main() {
    srand(time(NULL));

    size_t m = 4;
    size_t n = 5;

    int **A = create_matrix(m, n);
    int *b = malloc(sizeof(int) * n);
    int *result = malloc(sizeof(int) * m);

    fill_matrix(A, m, n);
    fill_vector(b, n);

    printf("Matrix A:\n");
    print_matrix(A, m, n);

    printf("\nVector b:\n");
    print_vector(b, n);

    parallel_matvec(A, b, result, m, n);

    printf("\nResult A*b:\n");
    print_vector(result, m);

    for (size_t i = 0; i < m; i++) {
        free(A[i]);
    }

    free(A);
    free(b);
    free(result);

    return 0;
}