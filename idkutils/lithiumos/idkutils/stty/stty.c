#include <stdio.h>
#include <termios.h>
int main() { struct termios t; tcgetattr(0, &t); printf("speed %d baud\n", (int)cfgetospeed(&t)); return 0; }
