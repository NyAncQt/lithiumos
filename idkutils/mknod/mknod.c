#include <sys/stat.h>
#include <stdlib.h>
#include <sys/sysmacros.h>
int main(int c, char **v) { if(c > 4) mknod(v[1], 0666 | (v[2][0] == 'c' ? S_IFCHR : S_IFBLK), makedev(atoi(v[3]), atoi(v[4]))); return 0; }
