#ifndef BUILTINS_H
#define BUILTINS_H

#include "config.h"

int is_builtin(char *cmd);
void run_builtin(char **args, int argc);

#endif
