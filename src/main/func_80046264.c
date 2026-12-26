#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80045C2C(s32, void *);
extern s32 D_80095F60;
extern s32 D_80095FE4;
extern s32 D_80095FE8;

s32 func_80046264(void) {
    s32 ret;
    if (*(&D_80095FE8 + D_80095FE4) != -1) {
        ret = func_80045C2C(D_80095FE4, (u8 *)&D_80095F60 + (D_80095FE4 << 5));
    } else {
        ret = -1;
    }
    return ret;
}

