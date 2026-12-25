build:
	gcc -std=c17 -Wall -Wextra -fsanitize=address,undefined -Wpedantic array.c main.c -o main

run:
	./main

clean:
	rm -f main

all: build run clean