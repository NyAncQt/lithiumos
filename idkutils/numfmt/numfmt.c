#include <stdio.h>
#include <stdlib.h>
int main(int c, char **v) { for(int i=1;i<c;i++) printf("%o\n", (unsigned int)strtol(v[i],0,0)); return 0; }
