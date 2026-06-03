#include <stdio.h>
#include <dirent.h>
int main(int c, char **v) { struct dirent *d; DIR *p=opendir(c>1?v[1]:".");
  if(p) while((d=readdir(p))) if(d->d_name[0]!='.') printf("%s  ", d->d_name); printf("\n"); return 0; }
