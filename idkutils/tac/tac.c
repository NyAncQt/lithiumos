#include <stdio.h>
int main(int c, char **v) { char b[1000][1024]; int i = 0; FILE *f = (c > 1) ? fopen(v[1], "r") : stdin;
  if(f) while(i < 1000 && fgets(b[i], 1024, f)) i++; while(i--) fputs(b[i], stdout); return 0; }
