#include <stdio.h>
#include <unistd.h>
int main() { char b[256]; gethostname(b, 256); puts(b); return 0; }
