#include <stdio.h>
#include <utmp.h>
int main() { struct utmp *u; while((u = getutent())) if(u->ut_type == USER_PROCESS) printf("%s ", u->ut_user); puts(""); return 0; }
