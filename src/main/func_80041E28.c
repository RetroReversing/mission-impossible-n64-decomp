#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80035E9C(void);
s32 getFrameCount(void);
void func_80041970(u16, s32, s32, u16, s32);
s32 func_80048C28(void);
void memset(void *, s32, s32);

extern u16 selectedSlot;
extern s16 slotCount;
extern s8 D_80089414;
extern s16 emptySlotRingPos;
extern s16 liveSlotRingPos;
extern u16 lastActiveSlot;
extern u16 activeSlot;
extern s8 D_80093F1E;
extern s16 D_80093F20;
extern s16 D_80093F22;
extern s16 D_80093F24;
extern s16 emptySlotRingLen;
extern u16 slotTable;
extern u16 emptySlotRing;
extern s32 D_800A9854;
extern u16 liveSlotRing;
extern s16 liveSlotRingLen;

void func_80041E28(s32 arg0) {
    s32 i;
    s32 off;
    u16 temp_v0;

    emptySlotRingLen = 0;
    liveSlotRingLen = 0;
    liveSlotRingPos = 0;
    D_80089414 = 0;
    D_80093F1E = 0;
    func_80035E9C();
    memset(&liveSlotRing, 0, 0x14);
    if (!(arg0 & 0xFF)) {
        temp_v0 = *(u16 *)((s8 *)&emptySlotRing + (emptySlotRingPos * 2));
        lastActiveSlot = temp_v0;
        selectedSlot = temp_v0;
        activeSlot = temp_v0;
    } else {
        emptySlotRingPos = 0;
        lastActiveSlot = 0;
        activeSlot = 0;
        selectedSlot = 0;
        slotCount = 0;
        memset(&slotTable, 0, 0x320);
        memset(&emptySlotRing, 0, 0x14);
        func_80041970(0xFFFF, 0, 0, 0, 0);
    }
    i = 0;
    do {
        off = (u16)i * 6;
        if (*(s16 *)((s8 *)&D_80093F20 + off) != -1 && !(func_80048C28() & 0xFF)) {
            func_80041970(*(u16 *)((s8 *)&D_80093F20 + off), 0, 0x1E,
                          *(u16 *)((s8 *)&D_80093F22 + off), *(u16 *)((s8 *)&D_80093F24 + off));
        }
        i++;
    } while ((u16)i < 4);
    D_800A9854 = getFrameCount();
}

