#include "common_local_source_1267015352639.h"

extern s32 rangeSquared;

/* Stores range * range in rangeSquared, for distance checks that compare squared distances. */
void setRangeSquared(s32 range) {
    rangeSquared = range * range;
}
