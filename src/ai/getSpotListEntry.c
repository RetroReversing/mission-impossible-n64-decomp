#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 rectListEntry(void *, s32); /* matched callee */
extern void *spotList;

/* Looks up the entry at index (masked to 16 bits) in the spot list; the result is not returned. */ /* Returns the spot list entry at index (the 16-bit index is looked up in the spot list). */ void getSpotListEntry(s32 index) {
    rectListEntry(spotList, index & 0xFFFF);
}

