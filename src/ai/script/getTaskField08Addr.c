#include "common.h"

/* Returns the address of offset 0x08 in a task record. */ unsigned int getTaskField08Addr(unsigned int task, unsigned int b, unsigned int c, unsigned int d) { return task + (8); }
