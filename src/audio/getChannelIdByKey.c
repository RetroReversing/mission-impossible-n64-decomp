#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Chan {
    u8 pad0[0x40];
    s32 key;
    u8 pad44[0x74 - 0x44];
    s32 id;
    u8 pad78[0x130 - 0x78];
} Chan;
extern s32 audioVoiceCount;
extern Chan *audioChans;

/* Returns the id of the first audio channel whose key matches, or 0 if the key is 0 or no channel matches. */ s32 getChannelIdByKey(s32 key) {
    Chan *channel;
    s32 i;
    s32 voiceCount;

    if (key == 0) {
        return 0;
    }
    channel = audioChans;
    for (i = 0; i < (voiceCount = audioVoiceCount); i++, channel++) {
        if (channel->key == key) {
            return channel->id;
        }
    }
    return 0;
}

