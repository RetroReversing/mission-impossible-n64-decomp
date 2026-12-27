#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80048CB0();
s32 func_80046BD0();
s16 scriptStackTop();

void func_8005F680(s32 arg0, s32 arg1) {
    func_80046BD0(1);
    func_80048CB0(scriptStackTop(arg1, 2));
}
