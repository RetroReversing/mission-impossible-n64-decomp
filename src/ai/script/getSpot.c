#include "common.h"

/* Returns the spot record at index in the spot table; the index is taken as 16 bits. */
SpotEntry *getSpot(SpotTable *table, s32 index) {
    return table->entries + (index & 0xFFFF);
}
