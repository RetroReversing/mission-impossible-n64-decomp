#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 partInit();
s32 initParticles();
s32 collisionSlotsInit();
void *loadBank();
s32 taskPoolFree();
extern s32 pathMaxLen;

/* Loads the stage header from bank 10 and passes its counts to partInit, collisionSlotsInit and initParticles; the path length defaults to 50 when the header has none. */ /* Loads the stage header from bank 10 and sizes the part, collision slot and particle pools from it; the path length defaults to 50 when the header has none. */ void initStageSystems(s32 bankTable) {
    u16 pathLen;
    void *header;

    header = loadBank(bankTable, 0xA);
    partInit(M2C_FIELD(header, u16 *, 0));
    collisionSlotsInit(M2C_FIELD(header, u16 *, 4));
    initParticles(M2C_FIELD(header, u16 *, 2));
    pathLen = M2C_FIELD(header, u16 *, 0xA);
    pathMaxLen = (s32) pathLen;
    if (pathLen == 0) {
        pathMaxLen = 0x32;
    }
    taskPoolFree(header);
}

