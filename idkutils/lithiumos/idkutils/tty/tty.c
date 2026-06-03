#include <stdio.h>
#include <unistd.h>
int main() { char *t = ttyname(0); if(t) puts(t); return 0; }
