#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u16 slotCount;
extern u8 slotTable[];
typedef struct { u16 f0; s16 f2; u8 pad[12]; } Slot800A8E94;
extern Slot800A8E94 D_800A8E94[];

void *func_80043274(s32 arg0) {
    u16 i;
    u16 n;

    n = slotCount;
    i = 0;
    if (n == 0) {
        goto __shared_return_1n;
    }
    do {
        if (D_800A8E94[i].f0 == (u16)arg0) {
            return slotTable + i * 16;
        }
        i++;
    } while (i < n);
    __shared_return_1n:
    return slotTable;
}

