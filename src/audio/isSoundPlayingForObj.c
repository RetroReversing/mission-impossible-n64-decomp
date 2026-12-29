#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 soundSlots;
extern s32 soundSlotOwner;
extern u16 soundSlotId;

/* Returns 1 if an active sound slot is playing sound soundId for obj, else 0. The sound id is at offset 0x7A of obj. */
s32 isSoundPlayingForObj(u8 *obj) {
    u16 i;

    for (i = 0; i < 8; i++) {
        s32 off = i * 12;
        if (*(s32 *)((u8 *)&soundSlots + off) == 0) {
            continue;
        }
        if (*(s32 *)((u8 *)&soundSlotOwner + off) != (s32) obj) {
            continue;
        }
        if (*(u16 *)((u8 *)&soundSlotId + off) != *(u16 *)(obj + 0x7A)) {
            continue;
        }
        return 1;
    }
    return 0;
}
