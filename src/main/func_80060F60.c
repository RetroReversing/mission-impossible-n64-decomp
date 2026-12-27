#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80060F60(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;

    if (func_80046C78() & 0xFF) {
        temp_s1 = scriptStackTop(arg1, 2) & 0xFF;
        temp_s0 = scriptStackTop(arg1, 3) & 0xFF;
        func_80046B5C(temp_s1, temp_s0, scriptStackTop(arg1, 4) & 0xFF);
    }
}

