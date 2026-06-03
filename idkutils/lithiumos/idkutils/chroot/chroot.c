#include <unistd.h>
int main(int c, char **v) { if(c > 1) { chroot(v[1]); chdir("/"); execvp(v[2] ? v[2] : "sh", v + (v[2] ? 2 : 1)); } return 0; }
