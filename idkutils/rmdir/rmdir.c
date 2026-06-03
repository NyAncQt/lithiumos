#include <unistd.h>
int main(int c, char **v) { for(int i=1; i<c; i++) rmdir(v[i]); return 0; }
