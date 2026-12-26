#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern f32 D_80093CC0; extern f32 D_80093CC4;
void func_80056300(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_800332D4(s32 arg0) {
    if (D_80093CC4 != 0.0f) {
        D_80093CC0 += D_80093CC4;
        if (D_80093CC0 < 0.0) {
            D_80093CC0 = 0.0f;
            D_80093CC4 = 0.0f;
        } else if (D_80093CC0 > 255.0) {
            D_80093CC4 = 0.0f;
            D_80093CC0 = 255.0f;
        }
    }
    if (D_80093CC0 != 0.0f) {
        func_80056300(arg0, 0, 0, 0x13F, 0xEF, 0, 0, 0, (u8)(u32) D_80093CC0);
    }
}

