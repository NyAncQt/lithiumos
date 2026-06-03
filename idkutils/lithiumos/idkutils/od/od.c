#include <stdio.h>
int main(int c, char **v) { FILE *f=c>1?fopen(v[1],"rb"):stdin; unsigned char b[16]; int n;
  while(f && (n=fread(b,1,16,f))>0) { for(int i=0;i<n;i++) printf("%02x ", b[i]); printf("\n"); } return 0; }
