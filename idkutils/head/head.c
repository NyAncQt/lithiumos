#include <stdio.h>
int main(int c, char **v) { FILE *f=(c>1)?fopen(v[1],"r"):stdin; char b[1024]; int n=10;
  if(f) while(n-- && fgets(b, 1024, f)) fputs(b, stdout); return 0; }
