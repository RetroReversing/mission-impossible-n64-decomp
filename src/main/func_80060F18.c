#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80061168 in MISSION IMPOSSIBLE (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80046B30();
s32 scriptStackTop();

void func_80060F18(s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = scriptStackTop(arg1, 2) & 0xFFFF;
    func_80046B30(temp_s0, scriptStackTop(arg1, 3) & 65535);
}

