#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int cmp(const void *a, const void *b) { return strcmp(*(char**)a, *(char**)b); }
int main() { char *l[1000], b[1024]; int n = 0; while(n < 1000 && fgets(b, 1024, stdin)) l[n++] = strdup(b);
  qsort(l, n, sizeof(char*), cmp); for(int i = 0; i < n; i++) fputs(l[i], stdout); return 0; }
