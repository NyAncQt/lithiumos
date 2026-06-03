#include <sys/stat.h>
#include <stdlib.h>
int main(int c, char **v) { if(c > 2) chmod(v[2], strtol(v[1], 0, 8)); return 0; }
