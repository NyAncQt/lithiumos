#include <stdio.h>
#include <sys/sysinfo.h>
int main() { struct sysinfo s; sysinfo(&s); printf("up %ld min\n", s.uptime/60); return 0; }
