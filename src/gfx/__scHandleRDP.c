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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK __scExec(void *, s32, s32);                 /* extern */
s32 __scSchedule(void *, s32 *, s32 *, s32);        /* extern */
M2C_UNK __scTaskComplete(void *, void *);           /* extern */
M2C_UNK debugAssertFail(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK scAssertTag;
extern M2C_UNK scSourceFileName;

typedef struct { unsigned char pad[632]; void * value; } __repair_field_278;
/* Handles the RDP-done interrupt: marks the finished task complete, then schedules and runs the next
 * task. The next task is only started if the scheduler needs it (0x274 is zero) or the RDP is free. */
void __scHandleRDP(void *sched) {
    s32 nextTask;
    s32 nextArg;
    s32 schedFlags;
    void *task;

    nextTask = 0;
    nextArg = 0;
    if (((__repair_field_278 *)sched)->value == NULL) {
        debugAssertFail(&scAssertTag, &scSourceFileName, 0x13D);
    }
    if (M2C_FIELD(((__repair_field_278 *)sched)->value, s32 *, 0x10) != 1) {
        debugAssertFail(&scAssertTag, &scSourceFileName, 0x13E);
    }
    task = ((__repair_field_278 *)sched)->value;
    ((__repair_field_278 *)sched)->value = NULL;
    M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) & ~1);
    __scTaskComplete(sched, task);
    schedFlags = (M2C_FIELD(sched, s32 *, 0x274) == 0) * 2;
    if (((__repair_field_278 *)sched)->value == NULL) {
        schedFlags |= 1;
    }
    if (__scSchedule(sched, &nextTask, &nextArg, schedFlags) != schedFlags) {
        __scExec(sched, nextTask, nextArg);
    }
}
