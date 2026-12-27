#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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

s32 func_8006FF10(s32 key) {
    Chan *chan;
    s32 i;
    s32 n;

    if (key == 0) {
        return 0;
    }
    chan = audioChans;
    for (i = 0; i < (n = audioVoiceCount); i++, chan++) {
        if (chan->key == key) {
            return chan->id;
        }
    }
    return 0;
}

