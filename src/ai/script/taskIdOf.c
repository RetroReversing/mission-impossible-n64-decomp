#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns the task id stored in the first word of a task record. */ int taskIdOf(char *task) { return *(int *)(task + (0)); }
