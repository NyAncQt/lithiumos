#include <stdio.h>
int main(int c, char **v) { char b[1024]; int i=0; while(fgets(b,1024,stdin)) { FILE *f=fopen("xx","a"); fputs(b,f); fclose(f); } return 0; }
