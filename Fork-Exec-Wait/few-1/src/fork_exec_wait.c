#include "fork_exec_wait.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

void run_in_background(const char *executable_name, const char **args) {

    int status;
    pid_t child;
    
    while ((child=waitpid(-1, &status, WNOHANG)) > 0) {

    }

    pid_t pid = fork();

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }

    if (pid == 0) {
        // Child process
        execvp(executable_name, (char *const *)args);
        // If exec fails
        exit(1);
    } else {
        // Parent process
        int status;
        pid_t child;
        while ((child=waitpid(-1, &status, WNOHANG)) > 0) {

        }
        // You could also check and reap zombie processes here if needed
    }
}