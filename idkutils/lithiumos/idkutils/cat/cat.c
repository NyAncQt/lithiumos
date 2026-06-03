#include <stdio.h>
int main(int c, char **v) { char b[4096]; int n;
  for(int i=(c>1?1:0); i<c; i++) { FILE *f = (c>1 && (v[i][0]!='-' || v[i][1])) ? fopen(v[i],"r") : stdin;
    if(f) while((n=fread(b,1,4096,f))>0) fwrite(b,1,n,stdout); if(f && f!=stdin) fclose(f); } return 0; }
