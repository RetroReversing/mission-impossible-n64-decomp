#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns the u16 request value stored at offset 0xA6 of a task record. */ int getTaskRequest(char *task) { return *(unsigned short *)(task + (166)); }
