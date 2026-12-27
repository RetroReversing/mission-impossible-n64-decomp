#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 getFrameCount(void);
extern s32 osTvType;
extern s32 D_800A9854;

s32 func_800418A8(s16 arg0) {
    s32 temp_a0;

    temp_a0 = getFrameCount();
    if (osTvType == 0) {
        return (temp_a0 - D_800A9854) / 50 >= arg0;
    }
    return (temp_a0 - D_800A9854) / 60 >= arg0;
}

