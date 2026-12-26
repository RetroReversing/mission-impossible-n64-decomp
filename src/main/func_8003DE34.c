#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern void *D_80093D58;
extern s32 D_80093EF4;
s16 func_80033864(s32, s32, s32);

static inline u8 flag_set(void) {
    if (D_80093EF4 & 0x100000) {
        return 1;
    }
    return 0;
}

s32 func_8003DE34(void) {
    if (flag_set()) {
        if ((f32) (func_80033864((s32) ((f32 *) D_80093D58)[6], (s32) ((f32 *) D_80093D58)[8], (s32) ((f32 *) D_80093D58)[7]) + 0xB4) < ((f32 *) D_80093D58)[7]) {
            return 1;
        }
    }
    return 0;
}

