CC = gcc
CFLAGS = -Wall -Wextra -g
SRC = src
BIN = fork_exec_wait

all: $(BIN)

$(BIN): $(SRC)/main.c $(SRC)/fork_exec_wait.c
	$(CC) $(CFLAGS) $^ -o $@

test: $(SRC)/fork_exec_wait.c tests/test_fork_exec_wait.c
	$(CC) $(CFLAGS) $^ -o test_fork_exec_wait
	./test_fork_exec_wait

clean:
	rm -f $(BIN) test_fork_exec_wait *.o