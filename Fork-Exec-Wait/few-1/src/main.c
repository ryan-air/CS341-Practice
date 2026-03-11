#include "fork_exec_wait.h"
#include <stdio.h>

int main() {
    const char *args[] = {"ls", "-l", NULL};
    printf("Running ls in background...\n");
    run_in_background("ls", args);
    printf("Done.\n");
    return 0;
}