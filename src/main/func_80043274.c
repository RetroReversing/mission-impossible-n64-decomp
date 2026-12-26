#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u16 D_80089412;
extern u8 D_800A8E90[];
typedef struct { u16 f0; s16 f2; u8 pad[12]; } Slot800A8E94;
extern Slot800A8E94 D_800A8E94[];

void *func_80043274(s32 arg0) {
    u16 i;
    u16 n;

    n = D_80089412;
    i = 0;
    if (n == 0) {
        goto __shared_return_1n;
    }
    do {
        if (D_800A8E94[i].f0 == (u16)arg0) {
            return D_800A8E90 + i * 16;
        }
        i++;
    } while (i < n);
    __shared_return_1n:
    return D_800A8E90;
}

