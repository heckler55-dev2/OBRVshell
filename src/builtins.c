#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include "builtins.h"

static char *builtin_names[] = {
    "cd",
    "exit",
    "help",
    "clear",
    NULL
};

int is_builtin(char *cmd) {
    for (int i = 0; builtin_names[i] != NULL; i++) {
        if (strcmp(cmd, builtin_names[i]) == 0)
            return 1;
    }
    return 0;
}

void run_builtin(char **args, int argc) {
    if (strcmp(args[0], "exit") == 0) {
        exit(0);

    } else if (strcmp(args[0], "cd") == 0) {
        if (argc < 2) {
            fprintf(stderr, "cd: missing argument\n");
        } else if (chdir(args[1]) != 0) {
            perror("cd");
        }

    } else if (strcmp(args[0], "help") == 0) {
        printf("OBRVshell built in commands:\n");
        printf("  cd <dir>   - change directory\n");
        printf("  exit       - exit the shell\n");
        printf("  help       - show this message\n");
        printf("  clear      - clear the screen\n");

    } else if (strcmp(args[0], "clear") == 0) {
        printf("\033[2J\033[H");
        fflush(stdout);
    }
}
