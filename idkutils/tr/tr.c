#include <stdio.h>
#include <string.h>
int main(int c, char **v) { int ch; while((ch = getchar()) != EOF) { char *p = (c > 2) ? strchr(v[1], ch) : 0;
  if(p) putchar(v[2][p - v[1]]); else putchar(ch); } return 0; }
