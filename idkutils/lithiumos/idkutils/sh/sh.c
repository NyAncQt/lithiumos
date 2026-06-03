#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
int main() { char b[1024], *v[100]; while(printf("$ ") && fgets(b, 1024, stdin)) { b[strcspn(b, "\n")] = 0;
  int i = 0; if(!(v[i++] = strtok(b, " "))) continue; while((v[i++] = strtok(0, " "))); if(!fork()) execvp(v[0], v); wait(0); } return 0; }
