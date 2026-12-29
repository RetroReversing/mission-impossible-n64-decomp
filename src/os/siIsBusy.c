#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the serial interface (PIF) is busy: SI status bits 0-1 are DMA busy and IO busy. */ s32 siIsBusy(void) {
    return (*(volatile s32 *)0xA4800018 & 3) != 0;
}

