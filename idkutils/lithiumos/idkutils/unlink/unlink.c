#include <unistd.h>
int main(int c, char **v) { for(int i=1; i<c; i++) unlink(v[i]); return 0; }
