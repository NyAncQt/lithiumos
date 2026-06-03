#include <stdio.h>
#include <stdlib.h>
int main(int c, char **v) { for(int i=1;i<c;i++) { FILE *f=fopen(v[i],"r"); char b[1024];
  if(f) { while(fgets(b,1024,f)) fputs(b,stdout); fclose(f); } } return 0; }
