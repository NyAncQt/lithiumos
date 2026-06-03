#include <fcntl.h>
#include <unistd.h>
int main(int c, char **v) { for(int i=1; i<c; i++) close(open(v[i], O_CREAT|O_WRONLY, 0666)); return 0; }
