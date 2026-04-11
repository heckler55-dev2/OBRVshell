#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "tokenizer.h"
#include "executor.h"
#include "builtins.h"
#include "config.h"
#include <signal.h>

int main() {
    char input[MAX_LINE];
    char *args[MAX_ARGS];

signal(SIGINT, SIG_IGN);

    while (1) {
        printf("user@OBRVshell:~$ ");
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






