#include <unistd.h>
int main(int c, char **v) { return (c > 2) ? link(v[1], v[2]) : 1; }
