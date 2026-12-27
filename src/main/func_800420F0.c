#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { char pad[0x6A]; u16 unk6A; } Obj;
typedef struct { Obj *obj; char pad[12]; } Ent;
extern u16 slotCount;
extern u16 emptySlotRingLen;
extern Ent slotTable[];
extern s16 emptySlotRing[];
extern s16 liveSlotRing[];
extern u16 liveSlotRingLen;

void func_800420F0(void) {
    s16 i;

    emptySlotRingLen = 0;
    liveSlotRingLen = 0;
    for (i = 0; i < slotCount; i++) {
        if (slotTable[i].obj != NULL && slotTable[i].obj->unk6A != 0xFFFF) {
            *(liveSlotRing + liveSlotRingLen) = i; liveSlotRingLen++;
        } else {
            *(emptySlotRing + emptySlotRingLen) = i; emptySlotRingLen++;
        }
    }
}

