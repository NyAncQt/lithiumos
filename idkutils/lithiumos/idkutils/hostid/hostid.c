#include <stdio.h>
#include <unistd.h>
int main() { printf("%lx\n", gethostid()); return 0; }
