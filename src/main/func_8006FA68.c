#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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

s32 func_8006FA68(s32 owner, s16 value) {
    E8D72C *channel;
    s32 index;
    s32 matchCount;

    if (owner == 0) {
        return 0;
    }
    index = 0;
    matchCount = 0;
    channel = audioChans;
    for (; index < audioVoiceCount; index++, channel++) {
        if (channel->f40 == owner) {
            channel->f96 = value;
            matchCount++;
        }
    }
    return matchCount;
}

