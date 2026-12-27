#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80056300(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u16 D_800892E4;
extern u8 D_800892E5;

s32 func_8003AAD0(s32 arg0) {
    s32 var_v0;
    u16 temp_v0;

    func_80056300(arg0, 0, 0, 0x140, 0xF0, 0, 0, 0, (s32) D_800892E5);
    temp_v0 = D_800892E4 - 0x14;
    D_800892E4 = temp_v0;
    if ((temp_v0 << 0x10) > 0)
    {
      var_v0 = 0;
    }
    else
    {
        D_800892E4 = 0xFF;
        var_v0 = 1;
    }
    return var_v0;
}

