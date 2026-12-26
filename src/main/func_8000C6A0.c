#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800689E0(void *, u32); /* matched callee */
int func_80068B50(char *); /* matched callee */
s32 func_8006B790(u32);                             /* extern */
extern s8 *D_800938DC;
extern s32 D_800938E0;

void func_8000C6A0(void) {
    s32 temp_s0_3;
    s32 var_s1;
    u32 temp_s0;
    u32 var_s2;

    var_s2 = 0;
    var_s1 = 0;
loop_1:
    temp_s0 = var_s1 & 0xFFFF;
    if (temp_s0 < func_80068B50(D_800938DC)) {
        temp_s0 = *(s32 *)func_800689E0(D_800938DC, temp_s0);
        if (var_s2 < temp_s0) {
            var_s2 = temp_s0;
        }
        var_s1 += 1;
        goto loop_1;
    }
    temp_s0_3 = *(s32 *)func_800689E0(D_800938DC, 5U);
    temp_s0_3 += 0x20;
    temp_s0 = temp_s0_3;
    temp_s0 += *(s32 *)func_800689E0(D_800938DC, 6U);
    if (var_s2 < temp_s0) {
        var_s2 = temp_s0;
    }
    D_800938E0 = func_8006B790(var_s2);
}

