#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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

void func_8006F8A4(s32 flags, s32 speed) {
    u8 pad[1]; s32 old; s32 i; Ent *e;

    old = speed;
    if (speed == 0) {
        speed = 1;
    }
    i = 0;
    e = audioChans;
    for (; i < audioVoiceCount; i++, e++) {
        if (e->h9E != 0) {
            if (flags & 1) {
                goto hit;
            }
            continue;
        } else if (!(flags & 2)) {
            continue;
        }
    hit:
        e->h0C = old;
        e->h18 = speed;
    }
}

