#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 D_80093900;
extern s32 D_80093904;
extern u16 D_80093908;

s32 func_8000CCD0(u8 *arg0) {
    u16 i;

    for (i = 0; i < 8; i++) {
        s32 off = i * 12;
        if (*(s32 *)((u8 *)&D_80093900 + off) == 0) {
            continue;
        }
        if (*(s32 *)((u8 *)&D_80093904 + off) != (s32) arg0) {
            continue;
        }
        if (*(u16 *)((u8 *)&D_80093908 + off) != *(u16 *)(arg0 + 0x7A)) {
            continue;
        }
        return 1;
    }
    return 0;
}

