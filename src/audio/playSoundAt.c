#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 id; void *pos; u16 sound; u16 delay; } Slot;
extern Slot soundSlots[];
extern u8 soundReverb;
void *getPlayer(void);
s32 pickVoiceAndStart(s32, s32, s32, s32, s16);
void getSoundVolumeAndPan(void *, u8 *, u8 *);
void setSoundHandleSpeed(s32, s32);
void setVoiceReverb(s32, u8);

static inline u16 find_slot(u16 sound) {
    u16 oldest = 0xFFFF;
    u16 same = 0xFFFF;
    u32 min = -1;
    u16 i;
    u16 r;

    for (i = 0; i < 8; i++) {
        if (soundSlots[i].id == 0) {
            break;
        }
        if (soundSlots[i].delay != 0xFFFF) {
            if (soundSlots[i].sound == sound) {
                same = i;
            }
            if ((u32) soundSlots[i].id < min) {
                oldest = i;
                min = soundSlots[i].id;
            }
        }
    }
    if (i < 8) {
        r = i;
    } else {
        r = oldest;
        if (same != 0xFFFF) {
            r = same;
        }
        if (r != 0xFFFF) {
            setSoundHandleSpeed(soundSlots[r].id, 0);
        }
    }
    return r;
}

static inline s16 prio(void *pos, u16 delay) {
    if (delay == 0xFFFF || pos == getPlayer() || pos == NULL) {
        return 0xFF;
    }
    return -1;
}

static inline u16 play(u16 slot, u16 snd, void *pos, u16 delay, u8 vol, u8 pan) {
    s32 id;

    id = pickVoiceAndStart(snd, vol, pan, 0, prio(pos, delay));
    soundSlots[slot].id = id;
    if (id != 0) {
        if (pos != NULL && soundReverb != 0) {
            setVoiceReverb(id, soundReverb);
        }
        return slot;
    }
    return 0xFFFF;
}

/* Plays a sound from a source position (NULL for no position), using the volume and pan from that position; reuses a slot already playing the same sound, else the oldest one. Returns the slot, or 0xFFFF if it is silent or no slot is free. */ u16 playSoundAt(u16 soundId, void *srcPos, u16 startDelay) {
    u8 vol;
    u8 pan;
    u16 slot;

    if (srcPos != NULL) {
        getSoundVolumeAndPan(srcPos, &vol, &pan);
    } else {
        vol = 0x80;
        pan = 0x80;
    }
    if (vol != 0) {
        slot = find_slot(soundId);

        if (slot != 0xFFFF) {
            soundSlots[slot].sound = soundId;
            soundSlots[slot].pos = srcPos;
            soundSlots[slot].delay = startDelay;
            slot = play(slot, soundId, srcPos, startDelay, vol, pan);
        }
    } else {
        slot = 0xFFFF;
    }
    return slot;
}

