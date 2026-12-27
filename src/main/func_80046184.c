#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 loadSaveSlot(s32, void *);
void memset(void *, s32, s32);
extern u8 D_80095FE0;
extern char D_80095F60[];
extern s32 saveSlotState[];

void func_80046184(void) {
    u16 i;
    s32 idx;

    memset(saveSlotState, -1, 0x10);
    i = 0;
    if (D_80095FE0 != 0) {
        do {
            idx = i;
            if (loadSaveSlot(idx, D_80095F60 + (idx << 5)) == 0) {
                i++;
                saveSlotState[idx] = idx;
            } else {
                i++;
            }
        } while (i < 4);
    }
}

