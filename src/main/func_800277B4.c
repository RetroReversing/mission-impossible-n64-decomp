#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 getFrameCount(void);
extern s32 osTvType;
extern s32 D_80093A98[];

void func_800277B4(s16 arg0, s16 arg1) {
    D_80093A98[arg0] = arg1 * (osTvType != 0 ? 6 : 5) + getFrameCount();
}

