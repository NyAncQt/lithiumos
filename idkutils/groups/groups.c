#include <stdio.h>
#include <unistd.h>
int main() { int g[100], n=getgroups(100, g); for(int i=0; i<n; i++) printf("%d ", g[i]); printf("\n"); return 0; }
