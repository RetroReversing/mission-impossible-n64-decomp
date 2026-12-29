#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes the RSP status register (SP_STATUS at 0xA4040010). */ void spWriteStatus(s32 value) {
    *(volatile s32 *)0xA4040010 = value;
}

