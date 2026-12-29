#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
u16 getButtonMapIndex(void);
void *getCurrentSlot(void);
s8 getSoundSetting();

/* Copies the live sound setting and button map into the current save slot when either has changed. Returns 1 if anything was written. */
s32 syncSlotSoundAndButtons(void) {
    SaveSlot *slot;
    u8 cur;
    s32 changed;

    slot = getCurrentSlot();
    cur = slot->soundMode;
    changed = 0;
    if (cur != getSoundSetting()) {
        changed = 1;
        slot->soundMode = getSoundSetting();
    }
    if ((getButtonMapIndex() & 0xFFFF) != slot->buttonMap) {
        slot->buttonMap = getButtonMapIndex();
        changed = 1;
    }
    return changed;
}

