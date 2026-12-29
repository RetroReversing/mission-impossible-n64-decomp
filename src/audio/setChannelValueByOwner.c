#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct E8D72C {
    u8 pad0[0x40];
    s32 f40;
    u8 pad44[0x52];
    s16 f96;
    u8 padA0[0x130 - 0x98];
} E8D72C;
extern s32 audioVoiceCount;
extern E8D72C *audioChans;

/* Sets the value field of every audio channel owned by ownerId; returns how many matched (0 if ownerId is 0). */ s32 setChannelValueByOwner(s32 ownerId, s16 value) {
    E8D72C *channel;
    s32 index;
    s32 count;

    if (ownerId == 0) {
        return 0;
    }
    index = 0;
    count = 0;
    channel = audioChans;
    for (; index < audioVoiceCount; index++, channel++) {
        if (channel->f40 == ownerId) {
            channel->f96 = value;
            count++;
        }
    }
    return count;
}

