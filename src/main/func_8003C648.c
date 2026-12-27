#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 playerFlags;
extern u8 D_80093F08;

void func_8003C648(u8 arg0) {
    if (arg0) {
        playerFlags |= 0x40;
        if (arg0 & 2) {
            D_80093F08 |= 2;
        } else {
            D_80093F08 &= 0xFD;
        }
        if (arg0 & 4) {
            D_80093F08 |= 4;
        } else {
            D_80093F08 &= 0xFB;
        }
    } else {
        D_80093F08 = 0;
        playerFlags &= ~0x40;
    }
}

