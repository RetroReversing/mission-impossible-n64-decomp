#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char saveSlots[];
extern s32 currentSaveSlot;

/**
 * Returns the currently selected save slot.
 */
void *getCurrentSlot(void) {
    return (currentSaveSlot << 5) + saveSlots;
}

