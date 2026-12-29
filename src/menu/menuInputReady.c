#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getFirstPadButtons();                                /* extern */
extern u8 menuButtonLatch;

/* Returns 1 when menu input may be accepted. While menuButtonLatch is set, it waits until A, B and Start are all released, then clears the latch and returns 1. */ s32 menuInputReady(void) {
    s32 ready;

    if (menuButtonLatch != 0) {
        ready = 0;
        if (!(getFirstPadButtons() & 0xD000)) {
            menuButtonLatch = 0;
            return 1;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return ready;
    }
    ready = 1;
    return ready;
}

