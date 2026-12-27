#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 selectedSlot;
extern u16 activeSlot;

s32 func_800431A0(void) {
    return activeSlot != selectedSlot;
}

