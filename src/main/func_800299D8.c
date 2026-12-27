#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    s16 x, y, z;
    u16 flag;
    s16 s, t;
    u8 r, g, b, a;
} QuadVtx;

void *taskAlloc(s32);
s32 memset(void *, s32, u32);
extern void *D_800862F0;
extern s32 D_800862F4;
extern s8 partDlState;
extern s8 partMtxSlot;
extern QuadVtx *D_80093AE8;
extern QuadVtx *D_80093AEC;
extern s32 D_80093AF8;

void func_800299D8(s32 arg0) {
    s32 i;
    QuadVtx *v;

    D_80093AF8 = arg0;
    D_800862F0 = taskAlloc(D_80093AF8 * 0xC8);
    memset(D_800862F0, 0, D_80093AF8 * 0xC8);
    D_80093AE8 = taskAlloc(D_80093AF8 * 4 * sizeof(QuadVtx));
    D_80093AEC = taskAlloc(D_80093AF8 * 4 * sizeof(QuadVtx));
    v = D_80093AE8;
    for (i = 0; i < D_80093AF8 * 4; i++, v++) {
        v->r = 0x7D;
        v->g = 0x7D;
        v->b = 0x7D;
    }
    v = D_80093AEC;
    for (i = 0; i < D_80093AF8 * 4; i++, v++) {
        v->r = 0x7D;
        v->g = 0x7D;
        v->b = 0x7D;
    }
    D_800862F4 = 0;
    partMtxSlot = 0;
    partDlState = 0;
}

