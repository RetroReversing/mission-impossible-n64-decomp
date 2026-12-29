#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Reads SP_STATUS and reports whether the RSP DMA path is busy.
 */
s32 spIsDmaBusy(void) {
    return (*(volatile s32 *)0xA4040010 & 0x1C) != 0;
}

