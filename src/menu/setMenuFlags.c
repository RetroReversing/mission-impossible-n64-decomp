#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 menuFlags;

/**
 * Sets bits in the menu flags.
 */
void setMenuFlags(s32 flags) {
    menuFlags |= flags;
}
