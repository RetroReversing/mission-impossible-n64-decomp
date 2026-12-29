#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns the spot record at index in the spot table; the index is taken as 16 bits. */
SpotEntry *getSpot(SpotTable *table, s32 index) {
    return table->entries + (index & 0xFFFF);
}

