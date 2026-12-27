s32 loadSaveSlot(s32, void *);
extern s32 saveSlotData;
extern s32 currentSaveSlot;
extern s32 saveSlotState;
/* Loads the selected save slot into saveSlotData. Returns the load result, or -1 when no slot is selected. */
s32 loadCurrentSlot(void) {
    s32 ret;
    if (*(&saveSlotState + currentSaveSlot) != -1) {
        ret = loadSaveSlot(currentSaveSlot, (u8 *)&saveSlotData + (currentSaveSlot << 5));
    } else {
        ret = -1;
    }
    return ret;
}
