#include <unistd.h>
int main(int c, char **v) { return (c>2) ? (v[1][0]=='-' ? symlink(v[2],v[3]) : link(v[1],v[2])) : 1; }
