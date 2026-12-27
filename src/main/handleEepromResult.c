#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 id; s16 y; } Item;
void clearSaveSlot(s16);
void runSaveMenu(s32, s32, s32);
void func_800277B4(s32, s32);
extern s16 D_80095FE6;
extern Item saveMenuItems[];

void handleEepromResult(s32 arg0) {
s16 i;
s16 n;
n = 0;
if (arg0 != 0) {
for (i = 0; i < n; i++) { saveMenuItems[i].id = 0; }
if (n != 0) { saveMenuItems[0].id = 0x314; D_80095FE6 = n; runSaveMenu(1, 0, 0); return; }
saveMenuItems[n++].id = 0x314;
saveMenuItems[n++].id = 0x32A;
saveMenuItems[n++].id = 0x341;
runSaveMenu(n, 0, 0);
clearSaveSlot(D_80095FE6);
}
}

