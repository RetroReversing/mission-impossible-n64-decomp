#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 *obj; u16 id; s16 val; s32 param; u16 flags; s16 blipIdx; } Slot;
extern Slot weaponRecords[];
extern u16 weaponCount;
extern u16 blipIconTable[];
void setBlipPos(s16, s16, s16);
void rebuildSlotRings(void);

/* Adds amount to the value of the radar slot for id, or claims a new slot for
   it (at most 50). A new slot gets its blip icon, obj, param and flags, and the
   icon is parked off the radar. Values are capped at 99. */
/* Adds amount to the value of the radar slot for id, or claims a new slot for it (at most 50). A new slot gets its blip icon, obj, param and flags. Values are capped at 99. */ /* Adds amount to the value of the radar slot for id, or claims a new slot for it (at most 50). A new slot gets its blip icon, obj, param and flags. Values are capped at 99. */ void addRadarSlot(u16 id, s32 *obj, s16 amount, u16 param, u16 flags) {
    u16 i;

    if (weaponCount == 50) return;
    for (i = 0; i < weaponCount; i++) {
        if (weaponRecords[i].id == id) break;
    }
    if (obj != NULL) obj[0x14] = 0xFFFF;
    if (i < weaponCount) {
        weaponRecords[i].val += amount;
    } else {
        weaponRecords[i].id = id;
        weaponRecords[i].blipIdx = (id != 0xFFFF) ? blipIconTable[id] : 0x48;
        weaponRecords[i].obj = obj;
        weaponRecords[i].param = param;
        weaponRecords[i].val = amount;
        weaponRecords[i].flags = flags;
        weaponCount++;
        setBlipPos(weaponRecords[i].blipIdx, 0x2E, 0xB1);
    }
    if (weaponRecords[i].val >= 100) weaponRecords[i].val = 99;
    rebuildSlotRings();
}

