#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void osCreateMesgQueue(void *, s32, s32); /* matched callee */
s32 taskAlloc(s32);                             /* extern */
M2C_UNK osCreatePiManager(M2C_UNK, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK romDmaQueue;
extern s32 romDmaDoneMsgSlot;
extern M2C_UNK romPiCmdQueue;
extern s32 romPiMsgBuf;

/* Sets up ROM DMA: allocates the PI message buffer for msgCount requests, starts the PI manager on it at priority 0x96, and creates romDmaQueue with one done-message slot. Returns whether that slot is non-zero. */
s32 initRomDma(s32 msgCount) {
    s32 msgBuf;

    msgBuf = taskAlloc(msgCount * 4);
    romPiMsgBuf = msgBuf;
    if (msgBuf != 0) {
        osCreatePiManager(0x96, &romPiCmdQueue, msgBuf, msgCount);
        osCreateMesgQueue(&romDmaQueue, (s32) &romDmaDoneMsgSlot, 1);
    }
    return romDmaDoneMsgSlot != 0;
}
