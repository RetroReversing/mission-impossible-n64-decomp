#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u8 D_8008E721;
extern u8 D_800A2B68[];
extern u8 D_800A2B6C[];

u16 func_8006E430(s32 arg0) {
    s32 temp_v1;
    u32 temp_a0;

    temp_a0 = arg0 & 0xFFFF;
    if (temp_a0 < (u8) D_8008E721) {
        temp_v1 = temp_a0 * 6;
        if (D_800A2B6C[temp_v1] == 0) {
            return *(u16 *)(D_800A2B68 + temp_v1);
        }
        return 0;
    }
    return 0;
}
