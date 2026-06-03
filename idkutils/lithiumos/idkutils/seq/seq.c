#include <stdio.h>
#include <stdlib.h>
int main(int c, char **v) { int s = (c > 2 ? atoi(v[1]) : 1), e = atoi(v[c - 1]);
  for(int i = s; i <= e; i++) printf("%d\n", i); return 0; }
