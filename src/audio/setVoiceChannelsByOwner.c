#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct E8D790 {
    u8 pad0[0x48];
    s32 f44;
    u8 pad48[0xB0 - 0x4C];
    s16 fB0;
    u8 padB2[0xBE - 0xB2];
    u8 fBE;
    u8 padBF[0x130 - 0xBF];
} E8D790;
extern s32 audioVoiceCount;
extern E8D790 *audioChans;

/* Sets the value of every voice channel owned by ownerId and marks those channels dirty. Returns how many channels matched. */
s32 setVoiceChannelsByOwner(s32 ownerId, s16 value) {
    E8D790 *channel;
    s32 i;
    s32 count;

    if (ownerId == 0) {
        return 0;
    }
    i = 0;
    count = 0;
    channel = (E8D790 *) ((u8 *) audioChans - 8);
    for (; i < audioVoiceCount; i++, channel++) {
        if (channel->f44 == ownerId) {
            count++;
            channel->fB0 = value;
            channel->fBE = 0xFF;
        }
    }
    return count;
}
