#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x2C];
    f32 f2c;
    u8 pad30[0x10];
    s32 f40;
    u8 pad44[0x44];
    f32 f88;
    u8 pad8c[0x130 - 0x8C];
} Chan;
extern s32 audioVoiceCount;
extern Chan *audioChans;

/* For every voice channel whose owner matches, sets its value to value plus the channel's base offset; returns how many channels matched. */ s32 setOwnerChannelValue(s32 owner, f32 value) {
    Chan *channel;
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
            channel->f2c = value + channel->f88;
            matchCount++;
        }
    }
    return matchCount;
}

