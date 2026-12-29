#include "common.h"

/* Returns the number of slots in a task slot table, stored at offset 0. */ int getTaskSlotCount(char *table) { return *(int *)(table + (0)); }
