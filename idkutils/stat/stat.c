#include <stdio.h>
#include <sys/stat.h>
int main(int c, char **v) { struct stat s; if(c > 1 && !stat(v[1], &s)) printf("size=%ld mode=%o\n", s.st_size, s.st_mode); return 0; }
