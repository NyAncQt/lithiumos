#include <unistd.h>
#include <stdlib.h>
#include <signal.h>
#include <sys/wait.h>
int main(int c, char **v) { int p = fork(); if(!p) execvp(v[2], v + 2); else { sleep(atoi(v[1])); kill(p, 9); } return 0; }
