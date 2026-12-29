#include "common.h"

/* Stores the current stamp in the cache header's +4 field. */ void setCacheStamp(char *cache, int current) { *(int *)(cache + (4)) = current; }
