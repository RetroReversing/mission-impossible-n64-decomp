#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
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

/**
 * Sets the reverb of every audio channel with a given handle.
 */
s32 setVoiceReverb(u32 handle, s32 reverb) {
    ChanC34 *chan;
    s32 i, count;

    if (!handle) {
        return 0;
    }
    if (reverb < 0) {
        reverb = 0;
    } else if (reverb > 127) {
        reverb = 127;
    }
    for (i = 0, chan = audioChans, count = 0; i < audioVoiceCount; ++i, ++chan) {
        if (chan->handle == handle) {
            chan->reverb = reverb;
            chan->old_reverb = 0xff;
            ++count;
        }
    }
    return count;
}

