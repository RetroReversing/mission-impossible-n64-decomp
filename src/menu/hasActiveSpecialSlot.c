#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 weaponCount;
extern s16 weaponSlotTable[];
extern u16 slotItemRecords[];

/* Returns 1 if any active slot holds one of the special item ids in the list, otherwise 0. */ s32 hasActiveSpecialSlot(void) {
    u16 i;
    u16 itemId;
    s32 isSpecial;
    u8 special;

    u16 total;
    i = 0;
    if (weaponCount != 0) {
        total = weaponCount;
        loop_1: {
            itemId = slotItemRecords[i * 8];
            isSpecial = (itemId == 0x29) || (itemId == 0x69) || (itemId == 0x79) || (itemId == 0x8D) || (itemId == 0xA3) || (itemId == 0xF) || (itemId == 0xB3) || (itemId == 0xA4);
            special = isSpecial;
            if (special && weaponSlotTable[i * 8] != 0) {
                return 1;
            }
            i++;
        } if (i < total) goto loop_1;
    }
    return 0;
}

