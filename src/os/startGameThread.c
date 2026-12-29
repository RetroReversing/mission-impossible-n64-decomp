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

void osSetThreadPri(void *, s32); /* matched callee */
void osStartThread(void *); /* matched callee */
M2C_UNK initHeap();                            /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK __osPiAccessQueue;
extern M2C_UNK gameThread;
extern M2C_UNK gameMain;

/* Sets up the heap, creates the game thread at priority 6 running gameMain, starts it, then drops this thread to priority 0 so it never runs again. */ void startGameThread(void) {
    initHeap();
    osCreateThread(&gameThread, 6, &gameMain, 0, &__osPiAccessQueue, 2);
    osStartThread(&gameThread);
    osSetThreadPri(NULL, 0);
loop_1:
    goto loop_1;
}

