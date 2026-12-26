#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_80093D31;

void func_8003A670(s32 arg0) {
    D_80093D31 |= arg0;
}
