#include "../src/fork_exec_wait.h"
#include <stdio.h>

int main() {
    const char *args[] = {"echo", "Hello from background!", NULL};
    run_in_background("echo", args);
    return 0;
}