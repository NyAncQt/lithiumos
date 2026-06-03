#include <stdio.h>
#include <sys/vfs.h>
int main(int c, char **v) { struct statfs t; statfs(c>1?v[1]:"/", &t);
  printf("Total: %ld Free: %ld\n", t.f_blocks*t.f_frsize, t.f_bfree*t.f_frsize); return 0; }
