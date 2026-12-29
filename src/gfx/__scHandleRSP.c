#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to __scHandleRSP in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRSP in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005155C in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRSP in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012FD2C_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRSP in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRSP in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007176C in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRSP in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086D6C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRSP in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRSP in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A660C in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRSP in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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
s32 osSpTaskYielded(void *);                        /* extern */
extern M2C_UNK scAssertTag;
extern M2C_UNK scSourceFileName;

typedef struct { unsigned char pad[628]; void * value; } __repair_field_274;
/* Handles the RSP done interrupt for the scheduler: completes or queues the finished graphics task, then schedules and runs the next SP/DP task. */ void __scHandleRSP(void *arg0) {
    s32 spTask;
    s32 dpTask;
    s32 flags;
    void *task;

    spTask = 0;
    dpTask = 0;
    if (((__repair_field_274 *)arg0)->value == NULL) {
        debugAssertFail(&scAssertTag, &scSourceFileName, 0x110);
    }
    task = ((__repair_field_274 *)arg0)->value;
    ((__repair_field_274 *)arg0)->value = NULL;
    if (M2C_FIELD(task, s32 *, 4) & 0x10) {
        if (osSpTaskYielded(task + 0x10) == 0) {
            goto block_9;
        }
        M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) | 0x20);
        if ((M2C_FIELD(task, s32 *, 8) & 7) == 3) {
            M2C_FIELD(task, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0x268);
            M2C_FIELD(arg0, void **, 0x268) = task;
            if (M2C_FIELD(arg0, void **, 0x270) == NULL) {
                M2C_FIELD(arg0, void **, 0x270) = task;
            }
        }
    } else {
block_9:
        M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) & ~2);
        __scTaskComplete(arg0, task);
    }
    flags = (((__repair_field_274 *)arg0)->value == NULL) * 2;
    if (M2C_FIELD(arg0, s32 *, 0x278) == 0) {
        flags |= 1;
    }
    if (__scSchedule(arg0, &spTask, &dpTask, flags) != flags) {
        __scExec(arg0, spTask, dpTask);
    }
}

