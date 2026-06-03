#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>
int main(int c, char **v) { int f=open(v[1],O_WRONLY); struct stat s; fstat(f,&s); char *b=calloc(1,s.st_size);
  write(f,b,s.st_size); fsync(f); close(f); unlink(v[1]); return 0; }
