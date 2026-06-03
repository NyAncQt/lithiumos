#include <stdio.h>
int main(int c, char **v) { char b[4096]; int n; FILE *s=fopen(v[1],"r"), *d=fopen(v[2],"w");
  if(s&&d) while((n=fread(b,1,4096,s))>0) fwrite(b,1,n,d); if(s)fclose(s); if(d)fclose(d); return 0; }
