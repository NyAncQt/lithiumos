#include <unistd.h>
#include <fcntl.h>
int main(int c, char **v) { char b[512]; int i=open(v[1]+3,0), o=open(v[2]+3,1|64,0666);
  while(read(i,b,512)>0) write(o,b,512); return 0; }
