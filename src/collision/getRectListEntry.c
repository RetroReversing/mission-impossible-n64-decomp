#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 rectListEntry(void *, s32); /* matched callee */
extern void *rectListPtr;

/* Looks up the rect list entry at index (truncated to 16 bits) in the shared rect list. */ void getRectListEntry(s32 index) {
    rectListEntry(rectListPtr, index & 0xFFFF);
}

