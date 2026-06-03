#include <stdio.h>
#include <unistd.h>
int main(int c, char **v) { char b[1024]; int n; if(c > 1 && (n = readlink(v[1], b, 1023)) > 0) { b[n] = 0; puts(b); } return 0; }
