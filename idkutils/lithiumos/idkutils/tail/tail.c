#include <stdio.h>
int main(int c, char **v) { FILE *f = (c > 1) ? fopen(v[1], "r") : stdin; char b[100][1024]; int i = 0;
  if(f) while(fgets(b[i % 100], 1024, f)) i++;
  for(int j = (i < 100 ? 0 : i - 100); j < i; j++) fputs(b[j % 100], stdout); return 0; }
