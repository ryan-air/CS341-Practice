#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "storage.h"

#define INPUT_SIZE 1024

int main() {

    StringStore store;
    init_store(&store);

    char input[INPUT_SIZE];

    while (1) {
        printf("> ");
        if (!fgets(input, INPUT_SIZE, stdin)) {
            break;
        }

        input[strcspn(input, "\n")] = '\0';

        if (strncmp(input, "add ", 4) == 0) {
            add_string(&store, input + 4);
        }
        else if (strcmp(input, "print") == 0) {
            print_strings(&store);
        }
        else if (strcmp(input, "quit") == 0) {
            break;
        }
        else {
            printf("Unknown command\n");
        }
    }

    free_store(&store);
    return 0;
}