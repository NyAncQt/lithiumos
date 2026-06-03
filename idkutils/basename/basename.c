#include <stdio.h>
#include <string.h>
int main(int c, char **v) { if(c>1) { char *p=strrchr(v[1], '/'); puts(p?p+1:v[1]); } return 0; }
