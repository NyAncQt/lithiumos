#include <unistd.h>
#include <stdlib.h>
int main(int c, char **v) { if(c > 2) chown(v[2], atoi(v[1]), -1); return 0; }
