#include <sys/stat.h>
int main(int c, char **v) { if(c > 1) mkfifo(v[1], 0666); return 0; }
