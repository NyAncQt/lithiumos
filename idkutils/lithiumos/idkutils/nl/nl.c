#include <stdio.h>
int main() { char b[1024]; int i = 1; while(fgets(b, 1024, stdin)) printf("%6d\t%s", i++, b); return 0; }
