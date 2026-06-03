#include <stdio.h>
#include <stdlib.h>
int main(int c, char **v) { FILE *f = fopen(v[1], "r"); char b[1024], n[16]; int l = atoi(v[2]), i = 0, j = 0;
  while(f && fgets(b, 1024, f)) { sprintf(n, "x%d", j); FILE *o = fopen(n, "a"); fputs(b, o); fclose(o); if(++i == l) { i = 0; j++; } } return 0; }
