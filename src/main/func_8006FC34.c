#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x40];
    u32 handle;
    u8 pad44[0xC3 - 0x44];
    u8 reverb;
    u8 old_reverb;
    u8 padC5[0x130 - 0xC5];
} ChanC34;
extern s32 audioVoiceCount;
extern ChanC34 *audioChans;

s32 func_8006FC34(u32 handle, s32 reverb) {
    ChanC34 *cp;
    s32 i, count;

    if (!handle) {
        return 0;
    }
    if (reverb < 0) {
        reverb = 0;
    } else if (reverb > 127) {
        reverb = 127;
    }
    for (i = 0, cp = audioChans, count = 0; i < audioVoiceCount; ++i, ++cp) {
        if (cp->handle == handle) {
            cp->reverb = reverb;
            cp->old_reverb = 0xff;
            ++count;
        }
    }
    return count;
}

