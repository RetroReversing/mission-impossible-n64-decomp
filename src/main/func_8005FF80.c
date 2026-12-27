#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8003BEC4();
s16 scriptStackTop();

void func_8005FF80(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = scriptStackTop(arg1, 2) & 0xFFFF;
    temp_s0 = scriptStackTop(arg1, 3) & 0xFFFF;
    func_8003BEC4(temp_s1, temp_s0, scriptStackTop(arg1, 4));
}

