typedef struct {
    s16 x, y, z;
    u16 flag;
    s16 s, t;
    u8 r, g, b, a;
} QuadVtx;

void *taskAlloc(s32);
s32 memset(void *, s32, u32);
extern void *partDlBuf;
extern s32 D_800862F4;
extern s8 partDlState;
extern s8 partMtxSlot;
extern QuadVtx *partVtxA;
extern QuadVtx *partVtxB;
extern s32 partCount;

/* Allocates the particle buffers for count parts: a display-list buffer and two vertex arrays of four vertices per part, which are cleared with a neutral grey colour. Resets the buffer and slot state. */ void partInit(s32 count) {
    s32 i;
    QuadVtx *v;

    partCount = count;
    partDlBuf = taskAlloc(partCount * 0xC8);
    memset(partDlBuf, 0, partCount * 0xC8);
    partVtxA = taskAlloc(partCount * 4 * sizeof(QuadVtx));
    partVtxB = taskAlloc(partCount * 4 * sizeof(QuadVtx));
    v = partVtxA;
    for (i = 0; i < partCount * 4; i++, v++) {
        v->r = 0x7D;
        v->g = 0x7D;
        v->b = 0x7D;
    }
    v = partVtxB;
    for (i = 0; i < partCount * 4; i++, v++) {
        v->r = 0x7D;
        v->g = 0x7D;
        v->b = 0x7D;
    }
    D_800862F4 = 0;
    partMtxSlot = 0;
    partDlState = 0;
}
