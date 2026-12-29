#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef struct { void *p0; void *p4; u16 p8; u16 pA; } Ent;
extern Ent soundSlots[];
M2C_UNK setSoundHandleSpeed(s32, M2C_UNK, M2C_UNK);

/* Sets the sound id stored at obj+0x7A. If a sound slot already plays this object's old id, it stops that sound first. */ void objSetSoundId(void *obj, u16 soundId) {
    u16 slot;
    u16 noSlot;

    noSlot = 0xFFFF;
    if (*(u16 *)((s8 *)obj + 0x7A) != 0) {
        slot = 0;
        do {
            if (soundSlots[slot].p4 == obj) {
                if (soundSlots[slot].p8 == *(u16 *)((s8 *)obj + 0x7A)) {
                    if (slot != noSlot) {
                        if (soundSlots[slot].p0 != 0) {
                            setSoundHandleSpeed((s32)soundSlots[slot].p0, 0, noSlot);
                            soundSlots[slot].p0 = 0;
                        }
                    }
                    break;
                }
            }
            slot++;
        } while (slot < 8);
    }
    *(u16 *)((s8 *)obj + 0x7A) = soundId;
}

