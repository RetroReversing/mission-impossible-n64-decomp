#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u8 D_8008E721;
extern char D_800A30F8[];
extern u8 D_800A30FC;

u8 func_8006EC2C(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    if (((s32) D_800A30FC >> temp_a0) & 1) {
        if (temp_a0 < (u8) D_8008E721) {
            return *(D_800A30F8 + temp_a0);
        }
    }
    return 0;
}
