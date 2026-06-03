#include <stdio.h>
#include <stdlib.h>
int main(int c, char **v) { int w = (c > 1) ? atoi(v[1]) : 80, ch, i = 0;
  while((ch = getchar()) != EOF) { putchar(ch); if(++i >= w || ch == '\n') { if(ch != '\n') putchar('\n'); i = 0; } } return 0; }
