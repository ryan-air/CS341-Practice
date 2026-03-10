CC = gcc
CFLAGS = -Wall -Wextra -g

all: strings

strings: main.o storage.o
	$(CC) $(CFLAGS) -o strings main.o storage.o

main.o: main.c storage.h
	$(CC) $(CFLAGS) -c main.c

storage.o: storage.c storage.h
	$(CC) $(CFLAGS) -c storage.c

clean:
	rm -f *.o strings