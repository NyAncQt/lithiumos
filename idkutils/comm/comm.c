#include <stdio.h>
#include <string.h>
int main(int c, char **v) { char b1[1024], b2[1024]; FILE *f1=fopen(v[1],"r"), *f2=fopen(v[2],"r");
  while(fgets(b1,1024,f1) && fgets(b2,1024,f2)) if(strcmp(b1,b2)) printf("diff: %s%s", b1, b2); return 0; }
