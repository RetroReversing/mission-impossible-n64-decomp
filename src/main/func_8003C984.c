#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 playerFlags;

void func_8003C984(s32 arg0) {

    playerFlags = (arg0 & 0xFF) ? (s32) (playerFlags | 0x400000) : (s32) (playerFlags & 0xFFBFFFFF);
}

