#include <stdio.h>
#include <stdlib.h>
int main(int c, char **v) { if(c > 3) { int a = atoi(v[1]), b = atoi(v[3]);
  if(v[2][0] == '+') printf("%d\n", a + b); if(v[2][0] == '-') printf("%d\n", a - b); } return 0; }
