#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 itemCount;
extern s32 itemBankIds;

/* Stores the bank slot of item itemIndex in *slot. Does nothing if the index is past the end of the item table. */
void getItemBoundsSlot(s32 *slot, s32 itemIndex) {
    u32 index;

    index = itemIndex & 0xFFFF;
    if (index < (u16) itemCount) {
        *slot = *(s32 *)((index * 4) + itemBankIds);
    }
}
