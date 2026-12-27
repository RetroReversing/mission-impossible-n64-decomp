/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char saveSlotData[];
extern s32 currentSaveSlot;

void *getCurrentSlot(void) {
    return (currentSaveSlot << 5) + saveSlotData;
}
