#include <stdio.h>
#include <utmp.h>
#include <time.h>
int main() { struct utmp *u; while((u = getutent())) if(u->ut_type == USER_PROCESS) printf("%-8s %-12s %s", u->ut_user, u->ut_line, ctime(&(u->ut_tv.tv_sec))); return 0; }
