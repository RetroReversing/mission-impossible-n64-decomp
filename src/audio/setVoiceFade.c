#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Ent {
    s32 active;
    u8 pad04[8];
    s32 h0C;
    u8 pad10[8];
    s32 h18;
    u8 pad1C[0x82];
    u16 h9E;
    u8 padA0[304 - 0xA0];
} Ent;
extern s32 audioVoiceCount;
extern Ent *audioChans;

/* Sets the fade speed of the voices. Flag 1 selects voices that are playing, flag 2 selects idle ones. The rate field gets speed, or 1 when speed is 0. */
void setVoiceFade(s32 flags, s32 speed) {
    u8 pad[1]; s32 rawSpeed; s32 i; Ent *voice;

    rawSpeed = speed;
    if (speed == 0) {
        speed = 1;
    }
    i = 0;
    voice = audioChans;
    for (; i < audioVoiceCount; i++, voice++) {
        if (voice->h9E != 0) {
            if (flags & 1) {
                goto hit;
            }
            continue;
        } else if (!(flags & 2)) {
            continue;
        }
    hit:
        voice->h0C = rawSpeed;
        voice->h18 = speed;
    }
}
