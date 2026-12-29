#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 menuPendingFlags;

/* Sets or clears bit 0x01 of menuPendingFlags. */ void setMenuPendingFlag1(s32 enable) {
    u8 flags;

    if (enable & 0xFF) {
        flags = menuPendingFlags | 1;
    } else {
        flags = menuPendingFlags & 0xFE;
    }
    menuPendingFlags = flags;
}
