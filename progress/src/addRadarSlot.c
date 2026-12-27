typedef struct { s32 *obj; u16 id; s16 val; s32 param; u16 flags; s16 blipIdx; } Slot;
extern Slot slotTable[];
extern u16 slotCount;
extern u16 blipIconTable[];
void setBlipPos(s16, s16, s16);
void rebuildSlotRings(void);

/* Adds amount to the value of the radar slot for id, or claims a new slot for
   it (at most 50). A new slot gets its blip icon, obj, param and flags, and the
   icon is parked off the radar. Values are capped at 99. */
/* Adds amount to the value of the radar slot for id, or claims a new slot for it (at most 50). A new slot gets its blip icon, obj, param and flags. Values are capped at 99. */ /* Adds amount to the value of the radar slot for id, or claims a new slot for it (at most 50). A new slot gets its blip icon, obj, param and flags. Values are capped at 99. */ void addRadarSlot(u16 id, s32 *obj, s16 amount, u16 param, u16 flags) {
    u16 i;

    if (slotCount == 50) return;
    for (i = 0; i < slotCount; i++) {
        if (slotTable[i].id == id) break;
    }
    if (obj != NULL) obj[0x14] = 0xFFFF;
    if (i < slotCount) {
        slotTable[i].val += amount;
    } else {
        slotTable[i].id = id;
        slotTable[i].blipIdx = (id != 0xFFFF) ? blipIconTable[id] : 0x48;
        slotTable[i].obj = obj;
        slotTable[i].param = param;
        slotTable[i].val = amount;
        slotTable[i].flags = flags;
        slotCount++;
        setBlipPos(slotTable[i].blipIdx, 0x2E, 0xB1);
    }
    if (slotTable[i].val >= 100) slotTable[i].val = 99;
    rebuildSlotRings();
}
