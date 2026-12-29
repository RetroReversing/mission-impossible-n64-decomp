#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct SoundChan {
    u8 pad0[0xC];
    s32 rate;
    u8 pad10[8];
    s32 rateStep;
    u8 pad1C[0x24];
    s32 handle;
    u8 pad44[0x130 - 0x44];
} SoundChan;
extern s32 audioVoiceCount;
extern SoundChan *audioChans;

/* Sets the playback speed of every audio channel playing this sound handle.
 * Returns how many channels matched. */
s32 setSoundHandleSpeed(s32 handle, s32 speed) {
    SoundChan *chan;
    s32 i;
    s32 count;
    s32 rateStep;

    if (!handle) return 0;
    rateStep = speed;
    if (rateStep == 0) rateStep = 1;
    for (i = 0, chan = audioChans, count = 0; i < audioVoiceCount; ++i, ++chan) {
        if (chan->handle == handle) {
            count++;
            chan->rate = speed;
            chan->rateStep = rateStep;
        }
    }
    return count;
}

