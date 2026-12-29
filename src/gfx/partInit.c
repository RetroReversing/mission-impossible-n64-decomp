#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    s16 x, y, z;
    u16 flag;
    s16 s, t;
    u8 r, g, b, a;
} QuadVtx;

void *taskAlloc(s32);
s32 memset(void *, s32, u32);
extern void *puffPool;
extern s32 puffNextIdx;
extern s8 puffDlState;
extern s8 puffMtxSlot;
extern QuadVtx *puffVtxA;
extern QuadVtx *puffVtxB;
extern s32 puffPoolCount;

/* Allocates the particle buffers for count parts: a display-list buffer and two vertex arrays of four vertices per part, which are cleared with a neutral grey colour. Resets the buffer and slot state. */ void partInit(s32 count) {
    s32 i;
    QuadVtx *v;

    puffPoolCount = count;
    puffPool = taskAlloc(puffPoolCount * 0xC8);
    memset(puffPool, 0, puffPoolCount * 0xC8);
    puffVtxA = taskAlloc(puffPoolCount * 4 * sizeof(QuadVtx));
    puffVtxB = taskAlloc(puffPoolCount * 4 * sizeof(QuadVtx));
    v = puffVtxA;
    for (i = 0; i < puffPoolCount * 4; i++, v++) {
        v->r = 0x7D;
        v->g = 0x7D;
        v->b = 0x7D;
    }
    v = puffVtxB;
    for (i = 0; i < puffPoolCount * 4; i++, v++) {
        v->r = 0x7D;
        v->g = 0x7D;
        v->b = 0x7D;
    }
    puffNextIdx = 0;
    puffMtxSlot = 0;
    puffDlState = 0;
}

