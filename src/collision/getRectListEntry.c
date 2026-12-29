#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 rectListEntry(void *, s32); /* matched callee */
extern void *rectList;

/* Looks up the rect list entry at index (truncated to 16 bits) in the shared rect list. */ void getRectListEntry(s32 index) {
    rectListEntry(rectList, index & 0xFFFF);
}
