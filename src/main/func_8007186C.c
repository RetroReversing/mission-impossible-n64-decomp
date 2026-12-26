#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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

u8 *func_8007186C(SeqEnvelope *env, u8 *bytes) {
    s8 count;
    s32 level;

    count = *bytes;
    bytes++;
    if (count == 0) {
        count = 1;
    }
    env->divisor = count;
    env->stepTicks = 0x400 / count;
    env->level[0] = *bytes;
    bytes++;
    count = *bytes;
    bytes++;
    env->length[0] = count;
    level = *bytes;
    bytes++;
    env->level[1] = level;
    env->slope[0] = (1.0 / (f64)(f32)count) * (f64)(f32)(level - env->level[0]);
    count = *bytes;
    bytes++;
    env->length[1] = count;
    level = *bytes;
    bytes++;
    env->level[2] = level;
    env->slope[1] = (1.0 / (f64)(f32)count) * (f64)(f32)((s32)level - env->level[1]);
    count = *bytes;
    bytes++;
    env->length[2] = count;
    env->slope[2] = 1.0 / (f64)(f32)count;
    return bytes;
}

