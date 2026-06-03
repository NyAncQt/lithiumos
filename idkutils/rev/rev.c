#include <stdio.h>
#include <string.h>
int main() { char b[1024]; while(fgets(b, 1024, stdin)) { int n = strlen(b); if(b[n-1] == '\n') b[--n] = 0; for(int i = n - 1; i >= 0; i--) putchar(b[i]); putchar('\n'); } return 0; }
