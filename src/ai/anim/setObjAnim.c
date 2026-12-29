#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void preloadBank(s32 arg0);

/* Sets the object's animation id, clears its frame counter, and loads the animation's bank. */
void setObjAnim(void *obj, s32 animId) {
    *(s16 *)((u8 *)obj + 0xC) = animId;
    *(s32 *)((u8 *)obj + 8) = 0;
    preloadBank(animId);
}

