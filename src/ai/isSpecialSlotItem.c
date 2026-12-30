#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct { u16 f0; u8 pad[14]; } Slot_800A8E9E;
extern Slot_800A8E9E slotItemRecords[];

/* Returns 1 if the item in the given slot is one of the special item ids, otherwise 0. */ s32 isSpecialSlotItem(s32 slot) {
    s32 isSpecial;
    u16 itemId;

    itemId = slotItemRecords[slot & 0xFFFF].f0;
    isSpecial = 0;
    if ((((itemId == 0x29) | (itemId == 0x69)) != 0) || (((itemId == 0x79) | (itemId == 0x8D)) != 0) || (((itemId == 0xA3) | (itemId == 0xF)) != 0) || (((itemId == 0xB3) | (itemId == 0xA4)) != 0)) {
        isSpecial = 1;
    }
    return isSpecial;
}

