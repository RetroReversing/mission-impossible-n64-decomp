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

s32 osRecvMesg(void *, void *, s32); /* matched callee */
s32 osMotorInit(M2C_UNK *, void *, u32);            /* extern */
M2C_UNK osMotorStop(void *);                        /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern u8 numControllers;
extern u8 padSyncEnabled;
extern M2C_UNK padMsgQueue;
extern M2C_UNK padSyncQueue;
extern M2C_UNK padSlots;
extern u8 rumblePakMask;
extern M2C_UNK rumblePakInitResult;

/* Initialises the rumble pak on a controller channel if the rumble mask has it and it exists, syncing with the pad thread around the setup. */ void initRumblePak(s32 channel) {
    M2C_UNK msg;
    u32 idx;
    void *motor;

    idx = channel & 0xFF;
    if ((((s32) rumblePakMask >> idx) & 1) && (idx < (u8) numControllers)) {
        if (padSyncEnabled != 0) {
            osRecvMesg(&padSyncQueue, &msg, 1);
        }
        motor = (void *)((idx * 0x68)); motor = (void *)((char *)motor + (s32)(&padSlots));
        *(&rumblePakInitResult + idx) = osMotorInit(&padMsgQueue, motor, idx);
        osMotorStop(motor);
        if (padSyncEnabled != 0) {
            osSendMesg(&padSyncQueue, 0, 0);
        }
    }
}

