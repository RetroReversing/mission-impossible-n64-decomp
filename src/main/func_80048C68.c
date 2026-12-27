#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8006E530();                                /* extern */
extern u8 menuButtonLatch;

s32 func_80048C68(void) {
    s32 var_v0;

    if (menuButtonLatch != 0) {
        var_v0 = 0;
        if (!(func_8006E530() & 0xD000)) {
            menuButtonLatch = 0;
            return 1;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = 1;
    return var_v0;
}

