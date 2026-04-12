# OBRVshell

a lightweight linux shell written in C with no dynamic memory allocation

## features
- execute system commands with arguments
- built in commands: cd, exit, help, clear
- signal handling (ctrl+c kills command, not shell)
- low memory footprint, no malloc

## build

dependencies: clang, make

```bash
git clone https://github.com/heckler55-dev2/OBRVshell.git
cd OBRVshell
make
./OBRVshell
```

## builtins
- cd <dir> - change directory
- exit - exit the shell
- help - list builtin commands
- clear - clear the screen

## planned features
- piping
- redirection
- command history
