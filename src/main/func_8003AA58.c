#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80056300(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u16 D_800892E2;
extern u8 D_800892E3;

s32 func_8003AA58(void) {
    u16 temp_v0;
    s32 unk;

    func_80056300(unk, 0, 0, 0x140, 0xF0, 0, 0, 0, (s32) D_800892E3);
    temp_v0 = D_800892E2 + 0x14;
    D_800892E2 = temp_v0;
    if ((s16) temp_v0 >= 0xFF) {
        D_800892E2 = 0;
        return 1;
    }
    return 0;
}

