#include <unistd.h>
#include <sys/wait.h>
#include <stdio.h>
#include "executor.h"

void execute(char **args) {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork failed");
    } else if (pid == 0) {
        // child process
        if (execvp(args[0], args) == -1) {
            perror("command not found");
        }
        _exit(1);
    } else {
        // parent process
        waitpid(pid, NULL, 0);
    }
}
