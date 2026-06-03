#include <stdio.h>
#include <unistd.h>
int main() { char b[1024]; if(getcwd(b, 1024)) puts(b); return 0; }
