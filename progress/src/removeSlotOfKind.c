typedef struct { void *obj; u16 kind; u8 pad[10]; } Slot;
extern u16 slotCount;
extern u16 lastActiveSlot;
extern u16 activeSlot;
extern u16 selectedSlot;
extern Slot slotTable[];
void updateSelectedSlot(s32);
void rebuildSlotRings(void);
void memcpy(void *, void *, s32);

/* Removes the first slot of the given kind (slot 0 is never removed), shifts the later slots down and fixes the saved slot indices. */
void removeSlotOfKind(u16 kind) {
    u16 i;
    u16 keptKind;

    for (i = 0; i < slotCount; i++) {
        if (slotTable[i].kind == kind) break;
    }
    if (i < slotCount) if (i != 0) {
        if (lastActiveSlot == i) updateSelectedSlot(0);
        if (activeSlot == i) activeSlot = 0;
        else if (activeSlot > i) activeSlot--;
        if (selectedSlot == i) selectedSlot = 0;
        else if (selectedSlot > i) selectedSlot--;
        keptKind = slotTable[lastActiveSlot].kind;
        slotCount--;
        if (i != slotCount) {
            memcpy(&slotTable[i], &slotTable[i + 1], (slotCount - i) * sizeof(Slot));
        }
        rebuildSlotRings();
        for (i = 0; i < slotCount; i++) {
            if (slotTable[i].kind == keptKind) { lastActiveSlot = i; break; }
        }
    }
}
