#include <unistd.h>
#include <stdlib.h>
int main(int c, char **v) { if(c > 2) truncate(v[2], atol(v[1])); return 0; }
