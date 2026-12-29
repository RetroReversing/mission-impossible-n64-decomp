#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 loadSaveSlot(s32, void *);
extern s32 saveSlots;
extern s32 currentSaveSlot;
extern s32 saveSlotState;
/* Loads the selected save slot into saveSlots. Returns the load result, or -1 when no slot is selected. */
s32 loadCurrentSlot(void) {
    s32 ret;
    if (*(&saveSlotState + currentSaveSlot) != -1) {
        ret = loadSaveSlot(currentSaveSlot, (u8 *)&saveSlots + (currentSaveSlot << 5));
    } else {
        ret = -1;
    }
    return ret;
}

