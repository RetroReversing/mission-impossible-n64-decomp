#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 playerFlags;

/* Sets or clears bit 0x400000 in playerFlags, depending on whether enable's low byte is nonzero. */ void setPlayerFlagBit22(s32 enable) {

    playerFlags = (enable & 0xFF) ? (s32) (playerFlags | 0x400000) : (s32) (playerFlags & 0xFFBFFFFF);
}

