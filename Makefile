CC = clang
CFLAGS = -Wall -Wextra -Iinclude

SRC = src/main.c src/tokenizer.c src/executor.c src/builtins.c
OBJ = $(SRC:.c=.o)

heshell: $(OBJ)
	$(CC) $(CFLAGS) -o heshell $(OBJ)

clean:
	rm -f $(OBJ) heshell
