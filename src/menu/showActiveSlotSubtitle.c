#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getString(s32);
void showSubtitle(s32);
u8 hasActiveSpecialSlot(void);
extern u16 activeWeaponSlot;
typedef struct { u16 f0; u16 pad[7]; } Row16;
extern Row16 weaponSlotTable[];
extern Row16 slotItemRecords[];
static inline u8 isSubtitleItem(u16 c) {
    s32 r = 0;
    if (c == 0x29 || c == 0x69 || c == 0x79 || c == 0x8D || c == 0xA3 || c == 0xF || c == 0xB3 || c == 0xA4) {
        r = 1;
    }
    return r;
}

/* Shows a subtitle for the active slot when its item is one of the subtitle items. The
 * text depends on the slot state (and, for state 0, on hasActiveSpecialSlot). */
void showActiveSlotSubtitle(void) {
    u16 t;

    if (isSubtitleItem(slotItemRecords[activeWeaponSlot].f0)) {
        t = weaponSlotTable[activeWeaponSlot].f0;
        if (t == 0) {
            if (hasActiveSpecialSlot()) {
                showSubtitle(getString(0x5AF));
            } else {
                showSubtitle(getString(0x5CB));
            }
        } else if (t == 5) {
            if (slotItemRecords[activeWeaponSlot].f0 != 0xB3) {
                showSubtitle(getString(0x5E6));
            }
        }
    }
}

