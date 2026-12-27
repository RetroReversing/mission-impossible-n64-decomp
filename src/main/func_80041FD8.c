#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad[0x6A]; u16 unk6A; } Obj;
typedef struct { Obj *obj; u16 id; s16 val; s32 w; u16 hC; s16 hE; } Slot;
void func_80035ED4(void);
void func_80041AFC(u16);
extern u16 slotCount;
extern Slot slotTable[];
void func_80041FD8(void) {
    s16 i;
    func_80035ED4();
    for (i = 0; i < slotCount; i++) {
        if (slotTable[i].obj != NULL) {
 if (slotTable[i].obj->unk6A != 0xFFFF) { func_80041AFC(slotTable[i].id); i--; }
 else if (slotTable[i].id == 0x19 || slotTable[i].id == 0x26) { func_80041AFC(slotTable[i].id); i--; } else { slotTable[i].obj = NULL; }
} else if (slotTable[i].id == 0x19 || slotTable[i].id == 0x26) { func_80041AFC(slotTable[i].id); i--; } else { slotTable[i].obj = NULL; }
    }
}

