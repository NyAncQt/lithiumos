#include <stdio.h>
#include <string.h>
int main() { char b[1024], l[1024] = ""; while(fgets(b, 1024, stdin)) { if(strcmp(b, l)) { fputs(b, stdout); strcpy(l, b); } } return 0; }
