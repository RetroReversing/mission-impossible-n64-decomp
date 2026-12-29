#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getFrameCount(void); /* matched callee */
extern s32 osTvType;
extern s32 messageExpireFrame;

/* Sets messageExpireFrame to the current frame plus the message display time: 300 frames on PAL (osTvType != 0), 250 on NTSC. */ void setMessageExpireFrame(void) {
    s32 expireFrame;

    if (osTvType != 0) {
        expireFrame = getFrameCount() + 0x12C;
    } else {
        expireFrame = getFrameCount() + 0xFA;
    }
    messageExpireFrame = expireFrame;
}

