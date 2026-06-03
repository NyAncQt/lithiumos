#include <stdio.h>
#include <sys/stat.h>
int main(int c, char **v) { struct stat s; if(!stat(v[1],&s)) { chmod(v[1],s.st_mode|0111); rename(v[1],v[2]); } return 0; }
