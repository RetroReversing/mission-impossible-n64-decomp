#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 func_80055398();
s16 scriptStackTop();

s8 func_800596B8(s32 arg0, s32 arg1) {
    return func_80055398(scriptStackTop(arg1, 2));
}
