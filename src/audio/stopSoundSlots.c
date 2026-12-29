#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 h; s32 b; s32 c; } Slot;
extern Slot soundSlots[];
s32 setSoundHandleSpeed(s32, s32);

/* Stops every sound slot that holds a handle: sets the handle's speed to 0, then clears the slot. */
void stopSoundSlots(void) {
    u16 i;

    for (i = 0; i < 8; i++) {
        if (i != 0xFFFF) {
            if (soundSlots[i].h != 0) {
                setSoundHandleSpeed(soundSlots[i].h, 0);
                soundSlots[i].h = 0;
            }
        }
    }
}
