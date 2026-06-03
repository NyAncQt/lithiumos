#include <stdio.h>
int main() { int ch, s = 0; while((ch = getchar()) != EOF) if(ch == ' ') { if(++s == 8) { putchar('\t'); s = 0; } } else { while(s--) putchar(' '); s = 0; putchar(ch); } return 0; }
