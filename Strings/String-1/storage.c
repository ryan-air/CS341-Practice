#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "storage.h"

void init_store(StringStore *store) {
    store->capacity = 2;
    store->size = 0;
    store->data = malloc(sizeof(char *) * store->capacity);
}

void add_string(StringStore *store, const char *str) {
    // TODO: implement

    if (str == NULL) {
        return;
    }

    if (store->size == store->capacity) {
        store->capacity = store->capacity * 2;
        store->data = realloc(store->data, sizeof(char *) * store->capacity);
    }

    size_t len = strlen(str);

    store->data[store->size] = malloc(sizeof(char) * (len +1));
    for (int i = 0; i < len; i++) {
        store->data[store->size][i] = str[i];
    }
    store->data[store->size][len] = '\0';
    store->size++;
    return;
}

void print_strings(StringStore *store) {
    // TODO: implement
    if (store->size == 0) {
        return;
    }

    // NOTE: Printf() automatically check for null terminator. 
    for (int i = 0; i < store->size; i++) {
        printf("%s\n", store->data[i]);
    }
    return;
}

void free_store(StringStore *store) {
    // TODO: implement
    for (int i = 0; i < store->size; i++) {
        free(store->data[i]);
    }
    free(store->data);
    return;
}