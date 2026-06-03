#include <stdio.h>
#include <unistd.h>
int main() { printf("%ld\n", sysconf(_SC_NPROCESSORS_ONLN)); return 0; }
