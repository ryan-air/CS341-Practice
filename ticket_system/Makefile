CC=gcc
CFLAGS=-Wall -Wextra -pthread -g

all: concert

concert: main.o concert.o
	$(CC) $(CFLAGS) main.o concert.o -o concert

main.o: main.c concert.h
	$(CC) $(CFLAGS) -c main.c

concert.o: concert.c concert.h
	$(CC) $(CFLAGS) -c concert.c

clean:
	rm -f *.o concert