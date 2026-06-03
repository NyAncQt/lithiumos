#include <stdio.h>
int main(int c, char **v) { if(c>2) rename(v[1], v[2]); return 0; }
