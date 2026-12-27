#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8003A658();
void func_8003A6B0();
s16 scriptStackTop();

void func_800606CC(s32 arg0, s32 arg1) {
    if (scriptStackTop(arg1, 2) == 0x80) {
        func_8003A6B0();
        return;
    }
    func_8003A658((s32) scriptStackTop(arg1, 2));
}

