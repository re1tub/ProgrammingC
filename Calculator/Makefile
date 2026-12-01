CC = clang
CFLAGS = -Wall -Wpedantic -Werror -Wextra

all: collatz-conjecture-test calculator

collatz-conjecture-test: collatz-conjecture.o collatz-conjecture-test.o
	$(CC) collatz-conjecture.c collatz-conjecture-test.o -o collatz-conjecture-test

collatz-conjecture.o: collatz-conjecture.c collatz-conjecture.h
	$(CC) $(CFLAGS) -c collatz-conjecture.c

collatz-conjecture-test.o: collatz-conjecture-test.c collatz-conjecture.h
	$(CC) $(CFALGS) -c collatz-conjecture-test.c

calculator: calculator.c
	$(CC) $(CFLAGS) calculator.c -o ./calculator

clean:
	rm -f calculator collatz-conjecture-test collatz-conjecture.o collatz-conjecture-test.o

format:
	clang-format -i -style=file *.[ch]
