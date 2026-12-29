#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 id; s16 y; } Item;
void clearSaveSlot(s16);
void runSaveMenu(s32, s32, s32);
void timerStart(s32, s32);
extern s16 D_80095FE6;
extern Item saveMenuItems[];

/* Handles the EEPROM result: a failed read is cleared, then the save menu is built from the three option ids and run. */
void handleEepromResult(s32 result) {
    s16 i;
    s16 count;

    count = 0;
    if (result != 0) {
        for (i = 0; i < count; i++) {
            saveMenuItems[i].id = 0;
        }
        if (count != 0) {
            saveMenuItems[0].id = 0x314;
            D_80095FE6 = count;
            runSaveMenu(1, 0, 0);
            return;
        }
        saveMenuItems[count++].id = 0x314;
        saveMenuItems[count++].id = 0x32A;
        saveMenuItems[count++].id = 0x341;
        runSaveMenu(count, 0, 0);
        clearSaveSlot(D_80095FE6);
    }
}
