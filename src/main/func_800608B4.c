#include "common.h"

/* draft from the matched look-alike func_8005FE30 (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8000C670();
s32 scriptStackTop();

void func_800608B4(s32 arg0, s32 arg1) {
    func_8000C670(scriptStackTop(arg1, 2) & 65535);
}
