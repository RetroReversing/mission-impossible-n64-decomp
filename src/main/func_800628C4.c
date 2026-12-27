#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern void func_80057130(void *);
extern int D_80092948;

s32 func_800628C4(void *arg0, s16 arg1) {
    s32 temp_v0;

    if ((*(s32 *)((u8 *)arg0 + 0x98) ^ 0x4B) == 0) {
        func_80057130(&D_80092948);
    }
    temp_v0 = *(s32 *)((u8 *)arg0 + 0x98);
    *(s32 *)((u8 *)arg0 + 0x98) = temp_v0 + 1;
    *(s16 *)((u8 *)arg0 + temp_v0 * 2) = arg1;
    return 1;
}

