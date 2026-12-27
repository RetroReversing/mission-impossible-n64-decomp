typedef struct { u8 pad[0x6A]; u16 unk6A; } Obj;
typedef struct { Obj *obj; u16 id; s16 val; s32 w; u16 hC; s16 hE; } Slot;
void func_80035ED4(void);
void removeSlotOfKind(u16);
extern u16 slotCount;
extern Slot slotTable[];

/* Per-frame radar slot cleanup. Slots of kind 0x19 or 0x26, and slots whose object is set
 * and not flagged 0xFFFF, are removed. The remaining slots are detached from their object. */
void updateRadarSlots(void) {
    s16 i;
    func_80035ED4();
    for (i = 0; i < slotCount; i++) {
        if (slotTable[i].obj != NULL) {
            if (slotTable[i].obj->unk6A != 0xFFFF) {
                removeSlotOfKind(slotTable[i].id);
                i--;
            } else if (slotTable[i].id == 0x19 || slotTable[i].id == 0x26) {
                removeSlotOfKind(slotTable[i].id);
                i--;
            } else {
                slotTable[i].obj = NULL;
            }
        } else if (slotTable[i].id == 0x19 || slotTable[i].id == 0x26) {
            removeSlotOfKind(slotTable[i].id);
            i--;
        } else {
            slotTable[i].obj = NULL;
        }
    }
}
