#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 * obj; u16 id; s16 val; s32 w; u16 hC; s16 hE; } Slot;
extern Slot slotTable[];
extern u16 slotCount;
extern u16 D_8008AE30[];
void func_800638FC(s16, s16, s16);
void func_800420F0(void);

void func_80041970(u16 arg0, s32 * arg1, s16 arg2, u16 arg3, u16 arg4) {
    u16 i;

    if (slotCount == 50) return;
    for (i = 0; i < slotCount; i++) {
        if (slotTable[i].id == arg0) break;
    }
    if (arg1 != NULL) arg1[0x14] = 0xFFFF;
    if (i < slotCount) {
        slotTable[i].val += arg2;
    } else {
        slotTable[i].id = arg0;
        slotTable[i].hE = (arg0 != 0xFFFF) ? D_8008AE30[arg0] : 0x48;
        slotTable[i].obj = arg1;
        slotTable[i].w = arg3;
        slotTable[i].val = arg2;
        slotTable[i].hC = arg4;
        slotCount++;
        func_800638FC(slotTable[i].hE, 0x2E, 0xB1);
    }
    if (slotTable[i].val >= 100) slotTable[i].val = 99;
    func_800420F0();
}

