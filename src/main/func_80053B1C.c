#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800541F8(s32 arg0);
s32 func_8003D330(void);
extern s32 D_8008AC40;

void func_80053B1C(u8 *arg0, s32 arg1) {
    *(s16 *)(arg0 + 4) = arg1;
    *(s32 *)(arg0 + 0) = 0;
    if (*(s32 *)(arg0 + 0xBC8) == func_8003D330()) {
        D_8008AC40 = arg1;
    }
    func_800541F8(arg1);
}
