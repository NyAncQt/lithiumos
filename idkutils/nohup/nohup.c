#include <unistd.h>
#include <signal.h>
int main(int c, char **v) { signal(SIGHUP, SIG_IGN); if(c > 1) execvp(v[1], v + 1); return 0; }
