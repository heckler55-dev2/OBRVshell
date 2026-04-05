#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_LINE 1024

int main() {
char input[MAX_LINE];
    int quit = 0;

while (!quit) {
        printf("Aleksa@Void:~$ ");
        fflush(stdout);

        if (fgets(input, sizeof(input), stdin) == NULL) break;

        // strip newline to clear array
        input[strcspn(input, "\n")] = '\0';

        if (strcmp(input, "exit") == 0) {
            quit = 1;
        } else if (strcmp(input, "help") == 0) {
            printf("Commands: exit, help\n");
        } else if (strlen(input) > 0) {
            printf("Executing: %s\n", input);
        }
    }
    return 0;
}







