#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 loadSaveSlot(s32, void *);
void memset(void *, s32, s32);
extern u8 eepromPresent;
extern char saveSlots[];
extern s32 saveSlotState[];

/* Marks every save slot empty, then, if the save system is ready, loads each of the four slots and marks the ones that load as valid. */ void loadSaveSlots(void) {
    u16 slot;
    s32 index;

    memset(saveSlotState, -1, 0x10);
    slot = 0;
    if (eepromPresent != 0) {
        do {
            index = slot;
            if (loadSaveSlot(index, saveSlots + (index << 5)) == 0) {
                slot++;
                saveSlotState[index] = index;
            } else {
                slot++;
            }
        } while (slot < 4);
    }
}

