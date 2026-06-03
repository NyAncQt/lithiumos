#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
int main() { char *l[1000], b[1024]; int n = 0; srand(time(0));
  while(n < 1000 && fgets(b, 1024, stdin)) l[n++] = strdup(b);
  while(n) { int i = rand() % n; fputs(l[i], stdout); free(l[i]); l[i] = l[--n]; } return 0; }
