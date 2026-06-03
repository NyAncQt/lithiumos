#include <stdio.h>
int main(int c, char **v) { int ch, s=0; FILE *f=c>1?fopen(v[1],"r"):stdin;
  while(f && (ch=fgetc(f))!=EOF) s=(s<<5)-s+ch; printf("%x  %s\n", s, c>1?v[1]:"-"); return 0; }
