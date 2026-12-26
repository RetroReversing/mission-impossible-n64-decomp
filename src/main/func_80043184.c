#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_80093F10;
extern char D_800A8E90[];

void *func_80043184(void) {
    return (D_80093F10 * 0x10) + D_800A8E90;
}
