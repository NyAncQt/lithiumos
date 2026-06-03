#include <stdio.h>
#include <stdlib.h>
int main(int c, char **v) { if(c < 2) return 1; long n = atol(v[1]); printf("%ld:", n);
  for(long i = 2; i * i <= n; i++) while(n % i == 0) { printf(" %ld", i); n /= i; } if(n > 1) printf(" %ld", n); puts(""); return 0; }
