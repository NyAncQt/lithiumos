#include <stdio.h>
int main() { int ch; while((ch = getchar()) != EOF) if(ch == '\t') printf("        "); else putchar(ch); return 0; }
