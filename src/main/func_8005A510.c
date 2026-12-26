#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80056E70(void *);
s32 func_80056E7C(void *, s32);
void func_80056F00(void *, s32, s32);
int func_80056F14(char *);
void func_80056FD0(void *);
s32 func_80057018(void *, s32);

void func_8005A510(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_v1;
    u16 temp_a0;

    *(s32 *)(arg0 + 0) = arg1;
    *(s32 *)(arg0 + 4) = arg2;
    func_80056E70(arg0 + 0x24);
    func_80056FD0(arg0 + 8);
    func_80057018(arg0 + 8, *(s32 *)(arg0 + 0));
    temp_v0 = *(s32 *)(arg0 + 4);
    if (temp_v0 == 0) {
        *(s32 *)(arg0 + 4) = *(u16 *)(arg0 + 0x10);
    } else {
        var_v1 = temp_v0;
        temp_a0 = *(u16 *)(arg0 + 0x10);
        if ((s32)temp_a0 < var_v1) {
            var_v1 = (s32)temp_a0;
        }
        *(s32 *)(arg0 + 4) = var_v1;
    }
    func_80056E7C(arg0 + 0x24, *(s32 *)(arg0 + 4));
    var_s0 = 0;
    while (var_s0 < func_80056F14(arg0 + 0x24)) {
        func_80056F00(arg0 + 0x24, var_s0, 0);
        var_s0 += 1;
    }
}
