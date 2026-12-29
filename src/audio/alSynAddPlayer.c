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

s32 setIntState(s32);                             /* extern */

/* Links a player into the synth's player list at the head, with interrupts masked around the update. */
void alSynAddPlayer(void *synth, void *player) {
    s32 temp_v0;

    temp_v0 = setIntState(1);
    M2C_FIELD(player, s32 *, 0x10) = (s32) M2C_FIELD(synth, s32 *, 0x20);
    M2C_FIELD(player, M2C_UNK **, 0) = (void *) M2C_FIELD(synth, M2C_UNK **, 0);
    M2C_FIELD(synth, M2C_UNK **, 0) = player;
    setIntState(temp_v0);
}

