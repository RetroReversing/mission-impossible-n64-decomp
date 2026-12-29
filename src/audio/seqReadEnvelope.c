#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x54];
    f32 slope[3];
    s32 stepTicks;
    u8 pad64[0xB7 - 0x64];
    u8 divisor;
    u8 level[3];
    u8 padBB[3];
    u8 length[3];
} SeqEnvelope;

/* Reads one envelope record from the sequence data: a step divisor, then level and length for three segments. Sets each segment's level and per-step slope, and returns the byte after the record. */ u8 *seqReadEnvelope(SeqEnvelope *env, u8 *data) {
    s8 value;
    s32 level;

    value = *data;
    data++;
    if (value == 0) {
        value = 1;
    }
    env->divisor = value;
    env->stepTicks = 0x400 / value;
    env->level[0] = *data;
    data++;
    value = *data;
    data++;
    env->length[0] = value;
    level = *data;
    data++;
    env->level[1] = level;
    env->slope[0] = (1.0 / (f64)(f32)value) * (f64)(f32)(level - env->level[0]);
    value = *data;
    data++;
    env->length[1] = value;
    level = *data;
    data++;
    env->level[2] = level;
    env->slope[1] = (1.0 / (f64)(f32)value) * (f64)(f32)((s32)level - env->level[1]);
    value = *data;
    data++;
    env->length[2] = value;
    env->slope[2] = 1.0 / (f64)(f32)value;
    return data;
}

