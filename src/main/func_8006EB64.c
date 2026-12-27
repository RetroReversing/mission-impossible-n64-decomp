#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u8 D_8008E721;
extern u8 D_800A30FC;
extern u8 D_800A3110[];
extern s8 D_800A312C;
extern u8 D_800A312D;
void osSendMesg(void *mq, void *msg, s32 flags);

void func_8006EB64(s8 arg0) {
    u32 idx;
    s8 *msg;

    idx = (u8)arg0;
    if (((D_800A30FC >> idx) & 1) && (idx < D_8008E721)) {
        msg = &D_800A312C;
        *msg = arg0;
        D_800A312D = 1;
        osSendMesg(&D_800A3110, msg, 1);
    }
}

