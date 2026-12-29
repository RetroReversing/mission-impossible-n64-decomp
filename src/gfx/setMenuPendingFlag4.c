#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 menuPendingFlags;

/* Sets or clears bit 0x4 of menuPendingFlags. */ void setMenuPendingFlag4(s32 enable) {
    u8 flags;

    if (enable & 0xFF) {
        flags = menuPendingFlags | 4;
    } else {
        flags = menuPendingFlags & 0xFB;
    }
    menuPendingFlags = flags;
}

