#include <stdio.h>
int main(int c, char **v) { FILE *f1=fopen(v[1],"r"), *f2=fopen(v[2],"r"); char b1[1024], b2[1024];
  while(fgets(b1,1024,f1) && fgets(b2,1024,f2)) printf("%s %s", b1, b2); return 0; }
