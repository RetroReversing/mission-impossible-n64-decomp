#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_8001C770 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051850 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80130020_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071A60 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087060 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6900 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK debugAssertFail(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK scAssertTag;
extern M2C_UNK scSourceFileName;

/* Appends a scheduler task to the tail of its type's list (type 2 has its own list and sets a flag), then clears its link. */ /* Appends a scheduler task to the audio (type 2) or graphics tail list and clears its link. */ void __scAppendList(void *sched, M2C_UNK *task) {
    M2C_UNK *audioTail;
    M2C_UNK *gfxTail;
    s32 taskType;

    taskType = M2C_FIELD(task, s32 *, 0x10);
    if ((u32) (taskType - 1) >= 2U) {
        debugAssertFail(&scAssertTag, &scSourceFileName, 0x19C);
    }
    if (taskType == 2) {
        audioTail = M2C_FIELD(sched, M2C_UNK **, 0x26C);
        if (audioTail != NULL) {
            *audioTail = task;
        } else {
            M2C_FIELD(sched, M2C_UNK **, 0x264) = task;
        }
        M2C_FIELD(sched, M2C_UNK **, 0x26C) = task;
        M2C_FIELD(sched, s32 *, 0x280) = 1;
    } else {
        gfxTail = M2C_FIELD(sched, M2C_UNK **, 0x270);
        if (gfxTail != NULL) {
            *gfxTail = task;
        } else {
            M2C_FIELD(sched, M2C_UNK **, 0x268) = task;
        }
        M2C_FIELD(sched, M2C_UNK **, 0x270) = task;
    }
    M2C_FIELD(task, M2C_UNK **, 0) = NULL;
    M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 8) & 3);
}

