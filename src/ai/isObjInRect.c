#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getSpotListEntry(s32);
s32 pointInRect(s16, s16, s32);

/* Returns 1 if the object's position fields (+0x18 and +0x20) lie inside rectangle spotIndex of the spot list, else 0. */
s32 isObjInRect(void *obj, s16 spotIndex) {
    s32 temp_v0;

    temp_v0 = getSpotListEntry((s32) spotIndex);
    return pointInRect((s16) (s32) *(f32 *)((s8 *)obj + 0x18), (s16) (s32) *(f32 *)((s8 *)obj + 0x20), temp_v0) & 0xFF;
}

