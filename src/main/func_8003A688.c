#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_800A9510;

void func_8003A688(void) {
    D_800A9510 &= 0xFE;
}
