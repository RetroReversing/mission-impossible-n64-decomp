#include "common.h"

/* Returns the number of entries in a rect list, stored at offset 8. */ int rectListCount(char *list) { return *(int *)(list + (8)); }
