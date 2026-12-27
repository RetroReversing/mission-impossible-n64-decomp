#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern char D_800894A0[];

void func_80045868(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a3;
    u32 temp_a2;
    char *var_a0;
    char *var_a1;
    u8 temp_v1;

    var_a0 = arg0;
    var_a1 = arg1;
    temp_a2 = arg2 & 0xFFFF;
    var_a3 = 0;
    if (temp_a2 != 0) {
        do {
            temp_v1 = *(u8 *)var_a0;
            if (temp_v1 < 0x42U) {
                var_a0 += 1;
                *(u8 *)var_a1 = *(D_800894A0 + temp_v1);
                var_a1 += 1;
            } else {
                *(u8 *)var_a1 = 0x3F;
                var_a1 += 1;
                var_a0 += 1;
            }
            var_a3 += 1;
        } while ((u32) (var_a3 & 0xFFFF) < temp_a2);
    }
    *(u8 *)var_a1 = 0;
}

