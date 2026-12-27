#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008C2F8 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to voice_count_flagged in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct Ent {
    s32 active;
    u8 pad04[0x9A];
    u16 h9E;
    u8 padA0[304 - 0xA0];
} Ent;
extern s32 audioVoiceCount;
extern Ent *audioChans;

/* Counts the active voices that match the flags: bit 0 selects voices with h9E set,
 * bit 1 selects voices with h9E clear. */
s32 func_8006F924(s32 flags)
{
    u8 pad[1];
    s32 i;
    s32 hits;
    Ent *e;

    i = 0;
    hits = 0;
    e = audioChans;
    for (; i < audioVoiceCount; i++, e++) {
        if (e->active == 0) {
            continue;
        }
        if (e->h9E != 0) {
            if (flags & 1) {
                goto hit;
            }
            continue;
        } else if (!(flags & 2)) {
            continue;
        }
    hit:
        hits++;
    }
    return hits;
}

