#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Stores the current stamp in the cache header's +4 field. */ void setCacheStamp(char *cache, int current) { *(int *)(cache + (4)) = current; }
