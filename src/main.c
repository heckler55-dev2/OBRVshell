#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "tokenizer.h"
#include "executor.h"
#include "builtins.h"

#define MAX_LINE 1024
#define MAX_ARGS 64

int main() {
    char input[MAX_LINE];
    char *args[MAX_ARGS];

    while (1) {
        printf("heckler@void:~$ ");
        fflush(stdout);

        if (fgets(input, sizeof(input), stdin) == NULL) break;
        input[strcspn(input, "\n")] = '\0';

        if (strlen(input) == 0) continue;

        int argc = tokenize(input, args);
        if (argc == 0) continue;

        if (is_builtin(args[0])) {
            run_builtin(args, argc);
        } else {
            execute(args);
        }
    }
    return 0;
}






