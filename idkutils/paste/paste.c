#include <stdio.h>
#include <string.h>
int main(int c, char **v) { FILE *f1 = fopen(v[1], "r"), *f2 = fopen(v[2], "r"); char b1[1024], b2[1024];
  if(f1 && f2) while(fgets(b1, 1024, f1) && fgets(b2, 1024, f2)) { b1[strcspn(b1, "\n")] = 0; printf("%s\t%s", b1, b2); } return 0; }
