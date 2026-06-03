#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
int main(int c, char **v) { char b[PATH_MAX]; if(c > 1 && realpath(v[1], b)) puts(b); return 0; }
