#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 getFrameCount(void);
extern s32 osTvType;

s16 func_80004144(void *arg0) {
    s32 temp_v1;

    temp_v1 = getFrameCount() - *(s32 *)((s8 *)arg0 + 0x70);
    return (osTvType == 0) ? (s16) (temp_v1 / 50) : (s16) (temp_v1 / 60);
}

