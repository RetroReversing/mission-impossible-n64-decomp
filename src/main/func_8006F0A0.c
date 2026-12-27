#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 b[7]; } Ent;
typedef struct {
    u8 pad0[0x54];
    f32 slope[3];
    s32 stepTicks;
    u8 pad64[0x70 - 0x64];
    struct { u8 pad[0x10]; Ent *envs; } *bank;
    u8 pad74[0xB7 - 0x74];
    u8 divisor;
    u8 level[3];
    u8 padBB[3];
    u8 length[3];
} SeqEnvelope;
static inline u8 *setEnv(SeqEnvelope *env, u8 *bytes) {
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


u8 *func_8006F0A0(SeqEnvelope *env, u8 *bytes) {
    u32 index;
    index = *bytes;
    bytes++;
    if (index & 0x80) {
    index &= 0x7F;
    index <<= 8;
    index |= *bytes;
    bytes++;
    }
    setEnv(env, env->bank->envs[index].b);
    return bytes;
}

