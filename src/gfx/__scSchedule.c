#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_8007D8A0 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D18C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ABBB0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003E98 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DE3C in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051A68 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007748C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009849C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ABE4C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079310 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001EE5C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071C78 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

s32 readViCurrCounter();                                /* extern */
s32 readViNextCounter();                                /* extern */

/* Hands pending audio/gfx tasks from the scheduler queues to the SP and DP slots, clearing each slot's bit in the returned mask. Recurses while the mask changes. */ s32 __scSchedule(void *sched, s32 **spTask, s32 **dpTask, s32 availMask) {
    s32 * __repair_hoisted;

    s32 *gfxTask;
    s32 *gfxNextSp;
    s32 *gfxNextBoth;
    s32 *nextAudio;
    s32 *gfxNextDp;
    s32 curCounter;
    s32 startPending;
    s32 gfxType;
    s32 gfxFlags;
    s32 pending;
    s32 readyTask;

    pending = availMask;
    startPending = pending;
    gfxTask = (*(s32 **)((s8 *)sched + 0x268));
    __repair_hoisted = (*(s32 **)((s8 *)sched + 0x264));
    if (((*(s32 *)((s8 *)sched + 0x280)) != 0) && (pending & 2)) {
        if ((gfxTask == NULL) || !((*(s32 *)((s8 *)gfxTask + 8)) & 0x10)) {
            *spTask = __repair_hoisted;
            (*(s32 *)((s8 *)sched + 0x280)) = 0;
            nextAudio = *(*(s32 **)((s8 *)sched + 0x264));
            pending &= ~2;
            (*(s32 **)((s8 *)sched + 0x264)) = nextAudio;
            if (nextAudio == NULL) {
                (*(s32 *)((s8 *)sched + 0x26C)) = 0;
            }
        } else {
            goto block_24;
        }
    } else {
        if (gfxTask != NULL) {
            curCounter = readViCurrCounter();
            readyTask = (s32) gfxTask & -(curCounter == readViNextCounter());
        } else {
            readyTask = 0;
        }
        if (readyTask != 0) {
            gfxType = (*(s32 *)((s8 *)gfxTask + 8)) & 7;
            switch (gfxType) {
            case 1:
            case 4:
            case 5:
                break;
            case 3:
                if ((*(s32 *)((s8 *)gfxTask + 4)) & 0x20) {
                    if (pending & 2) {
                        *spTask = gfxTask;
                        pending &= ~2;
                        if ((*(s32 *)((s8 *)gfxTask + 4)) & 1) {
do {
                            *dpTask = gfxTask;
                            pending &= ~1;
} while (0);
}
                        gfxNextSp = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sched + 0x268)) + 0));
                        (*(s32 **)((s8 *)sched + 0x268)) = gfxNextSp;
                        if (gfxNextSp == NULL) {
                            (*(s32 *)((s8 *)sched + 0x270)) = 0;
                        }
                    }
                } else if (pending == 3) {
                    *dpTask = gfxTask;
                    *spTask = gfxTask;
                    gfxNextBoth = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sched + 0x268)) + 0));
                    pending = 0;
                    (*(s32 **)((s8 *)sched + 0x268)) = gfxNextBoth;
                    if (gfxNextBoth == NULL) {
                        (*(s32 *)((s8 *)sched + 0x270)) = 0;
                    }
                }
                break;
            case 2:
            case 6:
            case 7:
                gfxFlags = (*(s32 *)((s8 *)gfxTask + 4));
                if (gfxFlags & 2) {
                    if (pending & 2) {
block_24:
                        *spTask = gfxTask;
                        pending &= ~2;
                    }
                } else if ((gfxFlags & 1) && (pending & 1)) {
                    *dpTask = gfxTask;
                    gfxNextDp = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sched + 0x268)) + 0));
                    pending &= ~1;
                    (*(s32 **)((s8 *)sched + 0x268)) = gfxNextDp;
                    if (gfxNextDp == NULL) {
                        (*(s32 *)((s8 *)sched + 0x270)) = 0;
                    }
                }
                break;
            }
        }
    }
    if (pending != startPending) {
        pending = __scSchedule(sched, spTask, dpTask, pending);
    }
    return pending;
}

