CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
SRC = src/main.c src/dynamic_array.c src/linked_list.c src/doubly_linked_list.c src/stack.c
OUT = main

all:
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

clean:
	rm -f $(OUT)
