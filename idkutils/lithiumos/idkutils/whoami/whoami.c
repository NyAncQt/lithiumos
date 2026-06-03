#include <stdio.h>
#include <unistd.h>
int main() { char *u = getlogin(); if(u) puts(u); return 0; }
