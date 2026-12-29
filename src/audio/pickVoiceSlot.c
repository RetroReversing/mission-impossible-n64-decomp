#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* adapted from similar verified C in voice_pick_slot in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct { s32 used; u8 pad4[0x40]; s32 prio; u8 pad48[0x28]; void *owner; s32 pad74; s32 key; u8 pad7c[0x22]; u16 active; u8 rest[0x130 - 0xA0]; } Ent;
typedef struct { s32 pad0; s32 *keys; } Owner;
extern u8 D_8009B0C0[];
extern s32 audioVoiceCount;
#define gEnts (*(Ent **)(D_8009B0C0 + 0x80A0))

/* Picks the entry to use for owner's key slot `index`: the first unused entry, else the
 * active entry with the lowest priority, else an idle entry owned by someone else, else
 * the entry this owner used for that key before, else a fixed slot by index. */
/* Picks the voice slot to use for owner's key: the first unused slot, else the active slot with the lowest priority, else an idle slot owned by someone else, else the slot this owner used for that key before, else a fixed slot by index. */ s32 pickVoiceSlot(Owner *owner, s32 slotKey)
{
    u8 scratch[1];
    Ent *ent;
    s32 i;
    s32 bestSlot;
    s32 bestPrio;

    ent = gEnts;
    for (i = 0; i < audioVoiceCount; i++, ent++) {
        if (ent->used == 0) return i;
    }
    ent = gEnts;
    bestPrio = 0x7FFFFFFF;
    bestSlot = -1;
    for (i = 0; i < audioVoiceCount; i++, ent++) {
        if (ent->active != 0 && ent->prio <= bestPrio) {
            bestPrio = ent->prio;
            bestSlot = i;
        }
    }
    if (bestSlot != -1) return bestSlot;
    ent = gEnts;
    for (i = 0; i < audioVoiceCount; i++) {
        if (ent->active == 0 && ent->owner != owner) return i;
    }
    ent = gEnts;
    for (i = 0; i < audioVoiceCount; i++, ent++) {
        if (ent->owner == owner && owner->keys[slotKey] == ent->key) return i;
    }
    return slotKey % audioVoiceCount;
}

