#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x40];
    s32 soundId;
    u8 pad44[0x90 - 0x44];
    s16 volume;
    u8 pad92[2];
    s16 scaledVolume;
    u8 pad96[0xA0 - 0x96];
    u16 baseVolume;
    u8 padA2[0x130 - 0xA2];
} Rec;

extern s32 audioVoiceCount;
extern Rec *audioChans;

/* Sets the volume of every audio channel playing soundId (clamped to 1..256), scaling it by each channel's base volume. Returns how many channels matched. */
s32 setSoundVolume(s32 soundId, s32 volume) {
    s32 ch;
    s32 count;
    Rec *channel;

    if (soundId == 0) {
        return 0;
    }
    if (volume <= 0) {
        volume = 1;
    } else if (volume >= 0x101) {
        volume = 0x100;
    }
    count = 0;
    channel = audioChans;
    for (ch = 0; ch < audioVoiceCount; ch++, channel++) {
        if (channel->soundId == soundId) {
            count++;
            channel->volume = volume;
            channel->scaledVolume = (channel->baseVolume * volume) >> 7;
        }
    }
    return count;
}

