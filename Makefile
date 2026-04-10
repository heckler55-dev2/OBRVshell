CC = clang
CFLAGS = -Wall -Wextra -Iinclude

SRC = src/main.c src/tokenizer.c src/executor.c src/builtins.c
OBJ = $(SRC:.c=.o)

OBRVshell: $(OBJ)
	$(CC) $(CFLAGS) -o OBRVshell $(OBJ)

clean:
	rm -f $(OBJ) OBRVshell
