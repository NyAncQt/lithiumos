#include <unistd.h>
#include <sys/stat.h>
int main(int c, char **v) { struct stat s; if(c > 2 && v[1][0] == '-') {
  if(v[1][1] == 'e') return stat(v[2], &s); if(v[1][1] == 'd') return stat(v[2], &s) || !S_ISDIR(s.st_mode); } return 1; }
