#include <stdio.h>
int main() { char b[1024]; while(fgets(b,1024,stdin)) printf("base64: %s", b); return 0; }
