#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_80046264 (matched), with its names changed by decompdecomp */
s32 writeAndVerifySave(s32, void *);
extern s32 D_80095F60;
extern s32 D_80095FE4;
extern s32 saveSlotState;

s32 func_800462B8(void) {
    s32 ret;
    if (*(&saveSlotState + D_80095FE4) != -1) {
        ret = writeAndVerifySave(D_80095FE4, (u8 *)&D_80095F60 + (D_80095FE4 << 5));
    } else {
        ret = -1;
    }
    return ret;
}

