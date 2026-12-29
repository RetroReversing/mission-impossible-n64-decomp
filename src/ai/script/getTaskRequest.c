#include "common.h"

/* Returns the u16 request value stored at offset 0xA6 of a task record. */ int getTaskRequest(char *task) { return *(unsigned short *)(task + (166)); }
