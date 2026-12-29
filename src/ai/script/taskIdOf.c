#include "common.h"

/* Returns the task id stored in the first word of a task record. */ int taskIdOf(char *task) { return *(int *)(task + (0)); }
