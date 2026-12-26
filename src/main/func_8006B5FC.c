#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80068638(s32, s32, u32);
s32 func_8006B358(s32 *);
void memcpy(s32, s32, u32);
extern s32 D_8009EAF0;
extern s32 D_8009EAF4;
extern s32 D_8009EAF8;
extern s32 D_8009EAFC;
extern u32 D_8009EB00;
extern u32 D_8009EB04;
extern s32 D_8009EB08;
extern s32 D_8009EB0C;

s32 func_8006B5FC(s32 arg0, s32 arg1, u32 arg2, s32 arg3, u32 arg4) {
    s32 sp10;
    s32 var_v0;
    u32 var_s0;

    D_8009EAF8 = arg0;
    D_8009EAFC = arg3;
    D_8009EB04 = arg2;
    D_8009EB00 = arg4;
    if (arg2 != 0) {
        if (arg2 < arg4) {
            var_s0 = arg2;
            D_8009EB04 = 0;
        } else {
            var_s0 = arg4;
            D_8009EB04 = arg2 - var_s0;
        }
        if ((D_8009EAF8 & 0xF0000000) == 0x80000000) {
            memcpy(D_8009EAFC, D_8009EAF8, var_s0);
        } else {
            func_80068638(D_8009EAF8, D_8009EAFC, var_s0);
        }
        D_8009EAF8 += var_s0;
    }
    D_8009EAF4 = arg1;
    D_8009EB0C = 0;
    D_8009EB08 = 0;
    D_8009EAF0 = D_8009EAFC;
loop_9:
    var_v0 = func_8006B358(&sp10);
    if (var_v0 != 0) {
        return var_v0;
    }
    if (sp10 == 0) {
        goto loop_9;
    }
    return 0;
}

