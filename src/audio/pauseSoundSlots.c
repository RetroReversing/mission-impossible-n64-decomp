#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; u16 c; u16 d; } Ent;
void stopSoundSlot(s32);
void *memset(void *, s32, u32);
extern u8 soundReverb;
extern Ent soundSlots[];
extern Ent savedSoundSlots[];
extern u8 savedSoundReverb;

/* Stops every active sound slot. Slots with no owner (d == 0xFFFF, b == 0) are kept in savedSoundSlots,
 * and the reverb setting is saved and turned off. */
void pauseSoundSlots(void) {
    u16 i;

    memset(savedSoundSlots, 0, 0x60);
    for (i = 0; i < 8; i++) {
        if (soundSlots[i].a != 0) {
            if (soundSlots[i].d == 0xFFFF && soundSlots[i].b == 0) {
                savedSoundSlots[i] = soundSlots[i];
            }
            stopSoundSlot(i);
        }
    }
    savedSoundReverb = soundReverb;
    soundReverb = 0;
}

