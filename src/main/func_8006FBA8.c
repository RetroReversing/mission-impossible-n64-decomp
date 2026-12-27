#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x40];
    s32 i40;
    u8 pad44[0x90 - 0x44];
    s16 h90;
    u8 pad92[2];
    s16 h94;
    u8 pad96[0xA0 - 0x96];
    u16 hA0;
    u8 padA2[0x130 - 0xA2];
} Rec;

extern s32 audioVoiceCount;
extern Rec *audioChans;

s32 func_8006FBA8(s32 soundId, s32 volume) {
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
        if (channel->i40 == soundId) {
            count++;
            channel->h90 = volume;
            channel->h94 = (channel->hA0 * volume) >> 7;
        }
    }
    return count;
}

