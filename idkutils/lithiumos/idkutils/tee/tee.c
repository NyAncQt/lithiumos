#include <stdio.h>
int main(int c, char **v) { char b[4096]; int n; FILE *f = (c > 1) ? fopen(v[1], "w") : 0;
  while((n = fread(b, 1, 4096, stdin)) > 0) { fwrite(b, 1, n, stdout); if(f) fwrite(b, 1, n, f); } return 0; }
