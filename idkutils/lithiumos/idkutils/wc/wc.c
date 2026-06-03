#include <stdio.h>
int main(int c, char **v) { FILE *f=(c>1)?fopen(v[1],"r"):stdin; int l=0,w=0,b=0,in=0,ch;
  while((ch=fgetc(f))!=EOF){b++;if(ch=='\n')l++;if(ch==' '||ch=='\t'||ch=='\n')in=0;else if(!in){in=1;w++;}}
  printf("%d %d %d %s\n",l,w,b,c>1?v[1]:""); return 0; }
