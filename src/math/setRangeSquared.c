#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 rangeSquared;

/* Stores range * range in rangeSquared, for distance checks that compare squared distances. */
void setRangeSquared(s32 range) {
    rangeSquared = range * range;
}

