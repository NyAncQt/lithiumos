#include <sys/stat.h>
int main(int c, char **v) { for(int i=1; i<c; i++) mkdir(v[i], 0777); return 0; }
