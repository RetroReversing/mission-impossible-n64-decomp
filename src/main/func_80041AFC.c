#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 id; s16 val; u8 pad[12]; } Slot_800A8E94;
typedef struct { s32 w[4]; } Row16;
extern u16 slotCount;
extern u16 lastActiveSlot;
extern u16 activeSlot;
extern u16 selectedSlot;
extern Slot_800A8E94 D_800A8E94[];
extern u8 slotTable[];
void updateSelectedSlot(s32);
void func_800420F0(void);
void func_80076894(void *, void *, s32);
void func_80041AFC(u16 arg0) {
    u16 i;
    u16 s1;
    for (i = 0; i < slotCount; i++) {
        if (D_800A8E94[i].id == arg0) break;
    }
    if (i < slotCount) if (i != 0) {
        if (lastActiveSlot == i) updateSelectedSlot(0);
        if (activeSlot == i) activeSlot = 0;
        else if (activeSlot > i) activeSlot--;
        if (selectedSlot == i) selectedSlot = 0;
        else if (selectedSlot > i) selectedSlot--;
        s1 = D_800A8E94[lastActiveSlot].id;
        slotCount--;
        if (i != slotCount) {
            func_80076894(&slotTable[i * 16], &slotTable[i * 16 + 16], (slotCount - i) * 16);
        }
        func_800420F0();
        for (i = 0; i < slotCount; i++) {
            if (D_800A8E94[i].id == s1) { lastActiveSlot = i; break; }
        }
    }
}

