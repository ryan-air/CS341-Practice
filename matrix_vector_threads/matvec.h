#ifndef MATVEC_H
#define MATVEC_H

#include <stddef.h>

void parallel_matvec(int **A, int *b, int *result, size_t m, size_t n);

#endif