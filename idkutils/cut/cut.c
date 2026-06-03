#include <stdio.h>
#include <string.h>
int main(int c, char **v) { char b[1024]; int f = (c > 1) ? v[1][0] - '0' : 1;
  while(fgets(b, 1024, stdin)) { char *p = strtok(b, " \t"); while(--f > 0 && p) p = strtok(0, " \t"); if(p) puts(p); } return 0; }
