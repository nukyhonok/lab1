CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic

cmdcalc: main.o
	$(CC) -o cmdcalc main.o

main.o: main.c main.h
	$(CC) $(CFLAGS) -c main.c -o main.o

.PHONY: clean run

clean:
	rm -f cmdcalc main.o

run: cmdcalc
	./cmdcalc 41 + 33 111 - 8 22 '*' 5 221 % 111 100 + 13 -k 2