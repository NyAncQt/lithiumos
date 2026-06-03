#include <unistd.h>
#include <stdlib.h>
int main(int c, char **v) { if(c > 2) { nice(atoi(v[1])); execvp(v[2], v + 2); } return 0; }
