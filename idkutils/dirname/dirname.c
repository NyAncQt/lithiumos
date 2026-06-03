#include <stdio.h>
#include <string.h>
int main(int c, char **v) { if(c>1) { char *p=strrchr(v[1], '/'); if(p) { if(p==v[1]) puts("/"); else { *p=0; puts(v[1]); } } else puts("."); } return 0; }
