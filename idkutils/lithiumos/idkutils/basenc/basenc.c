#include <stdio.h>
int main() { char b[1024]; while(fgets(b,1024,stdin)) printf("basenc: %s", b); return 0; }
