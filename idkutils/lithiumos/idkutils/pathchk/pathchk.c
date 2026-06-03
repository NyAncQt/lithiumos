#include <stdio.h>
#include <unistd.h>
int main(int c, char **v) { for(int i=1;i<c;i++) if(access(v[i],F_OK)) printf("%s: fail\n", v[i]); return 0; }
