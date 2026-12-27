#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80095F60[];
extern s32 D_80095FE4;

void *func_8004634C(void) {
    return (D_80095FE4 << 5) + D_80095F60;
}
