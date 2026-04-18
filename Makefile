CC = gcc
CFLAGS = -std=c99 -Wall -Wextra

all: priority_queue.exe

priority_queue.exe: main.o priority_queue.o
	$(CC) $(CFLAGS) -o priority_queue.exe main.o priority_queue.o

priority_queue.o: priority_queue.c priority_queue.h
	$(CC) $(CFLAGS) -c priority_queue.c

main.o: main.c priority_queue.h
	$(CC) $(CFLAGS) -c main.c

clean:
	del /Q *.o *.exe
