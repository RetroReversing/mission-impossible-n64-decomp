#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern void osSendMesg(void *, s8 *, s32);
extern u8 D_8008E721;
extern u8 D_800A30FC;
extern void *D_800A3110;
extern s8 D_800A312C;
extern s8 D_800A312D;

void func_8006EBC8(s8 arg0) {
    u32 temp_v1;
    s8 *buf;

    temp_v1 = (u8)arg0;
    if ((((s32) D_800A30FC >> temp_v1) & 1) && (temp_v1 < D_8008E721)) {
        buf = &D_800A312C;
        *buf = arg0;
        D_800A312D = 0;
        osSendMesg(&D_800A3110, buf, 1);
    }
}

