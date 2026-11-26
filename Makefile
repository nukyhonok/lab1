CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic

cmdcalc: main.o func.o
	$(CC) -o cmdcalc main.o func.o

main.o: main.c func.h
	$(CC) $(CFLAGS) -c main.c -o main.o

func.o: func.c func.h
	$(CC) $(CFLAGS) -c func.c -o func.o

.PHONY: clean run

clean:
	rm -f cmdcalc main.o func.o

run: cmdcalc
	./cmdcalc 41 + 33 111 - 8 22 '*' 5 221 % 111 100 + 13 -k 2
