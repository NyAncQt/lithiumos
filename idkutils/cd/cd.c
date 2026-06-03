#include <unistd.h>
int main(int c, char **v) { if(c > 1) chdir(v[1]); return 0; }
