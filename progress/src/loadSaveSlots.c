s32 loadSaveSlot(s32, void *);
void memset(void *, s32, s32);
extern u8 D_80095FE0;
extern char D_80095F60[];
extern s32 saveSlotState[];

/* Marks every save slot empty, then, if the save system is ready, loads each of the four slots and marks the ones that load as valid. */ void loadSaveSlots(void) {
    u16 slot;
    s32 index;

    memset(saveSlotState, -1, 0x10);
    slot = 0;
    if (D_80095FE0 != 0) {
        do {
            index = slot;
            if (loadSaveSlot(index, D_80095F60 + (index << 5)) == 0) {
                slot++;
                saveSlotState[index] = index;
            } else {
                slot++;
            }
        } while (slot < 4);
    }
}
