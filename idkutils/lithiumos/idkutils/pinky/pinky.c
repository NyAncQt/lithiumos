#include <stdio.h>
#include <utmp.h>
int main() { struct utmp *u; while((u = getutent())) if(u->ut_type == USER_PROCESS) printf("%s\n", u->ut_user); return 0; }
