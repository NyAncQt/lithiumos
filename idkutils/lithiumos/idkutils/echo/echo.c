#include <stdio.h>
int main(int c, char **v) { for(int i=1; i<c; i++) printf("%s%c", v[i], i==c-1?'\n':' '); if(c==1) puts(""); return 0; }
