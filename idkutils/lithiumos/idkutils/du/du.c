#include <stdio.h>
#include <sys/stat.h>
#include <dirent.h>
long s(char *p) { struct stat t; if(lstat(p,&t)) return 0; long n=t.st_blocks; if(S_ISDIR(t.st_mode)) { DIR *d=opendir(p); struct dirent *e; if(d) while((e=readdir(d))) if(e->d_name[0]!='.') { char b[1024]; sprintf(b,"%s/%s",p,e->d_name); n+=s(b); } if(d) closedir(d); } return n; }
int main(int c, char **v) { printf("%ld\t%s\n", s(c>1?v[1]:"."), c>1?v[1]:"."); return 0; }
