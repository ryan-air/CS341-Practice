#ifndef FORK_EXEC_WAIT_H
#define FORK_EXEC_WAIT_H

// Runs a command in the background and waits for zombies
void run_in_background(const char *executable_name, const char **args);

#endif // FORK_EXEC_WAIT_H