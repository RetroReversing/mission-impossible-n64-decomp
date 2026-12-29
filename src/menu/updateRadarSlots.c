#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad[0x6A]; u16 unk6A; } Obj;
typedef struct { Obj *obj; u16 id; s16 val; s32 w; u16 hC; s16 hE; } Slot;
void freeSlotFontCache(void);
void removeSlotOfKind(u16);
extern u16 weaponCount;
extern Slot weaponRecords[];

/* Per-frame radar slot cleanup. Slots of kind 0x19 or 0x26, and slots whose object is set
 * and not flagged 0xFFFF, are removed. The remaining slots are detached from their object. */
void updateRadarSlots(void) {
    s16 i;
    freeSlotFontCache();
    for (i = 0; i < weaponCount; i++) {
        if (weaponRecords[i].obj != NULL) {
            if (weaponRecords[i].obj->unk6A != 0xFFFF) {
                removeSlotOfKind(weaponRecords[i].id);
                i--;
            } else if (weaponRecords[i].id == 0x19 || weaponRecords[i].id == 0x26) {
                removeSlotOfKind(weaponRecords[i].id);
                i--;
            } else {
                weaponRecords[i].obj = NULL;
            }
        } else if (weaponRecords[i].id == 0x19 || weaponRecords[i].id == 0x26) {
            removeSlotOfKind(weaponRecords[i].id);
            i--;
        } else {
            weaponRecords[i].obj = NULL;
        }
    }
}

