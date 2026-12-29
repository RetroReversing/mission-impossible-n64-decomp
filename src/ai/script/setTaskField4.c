#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Stores a word at offset 4 of a task record. The field's meaning is not known yet. */ void setTaskField4(char *task, int value) { *(int *)(task + (4)) = value; }
