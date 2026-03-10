#ifndef STORAGE_H
#define STORAGE_H

typedef struct {
    char **data;
    int size;
    int capacity;
} StringStore;

void init_store(StringStore *store);
void add_string(StringStore *store, const char *str);
void print_strings(StringStore *store);
void free_store(StringStore *store);

#endif