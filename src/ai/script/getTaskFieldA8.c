#include "common.h"

/* Returns the int stored at offset 0xA8 of a task record. */ int getTaskFieldA8(char *task) { return *(int *)(task + (168)); }
