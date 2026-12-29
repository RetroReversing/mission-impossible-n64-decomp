#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 b[7]; } EnvEntry;
typedef struct {
    u8 pad0[0x54];
    f32 slope[3];
    s32 stepTicks;
    u8 pad64[0x70 - 0x64];
    struct { u8 pad[0x10]; EnvEntry *envs; } *bank;
    u8 pad74[0xB7 - 0x74];
    u8 divisor;
    u8 level[3];
    u8 padBB[3];
    u8 length[3];
} SeqEnvelope;

/* Parses one envelope's three segments (ticks and target level each) from the sequence stream. */
static inline u8 *seqSetEnvelope(SeqEnvelope *env, u8 *bytes) {
    s8 segTicks;
    s32 segLevel;

    segTicks = *bytes;
    bytes++;
    if (segTicks == 0) {
        segTicks = 1;
    }
    env->divisor = segTicks;
    env->stepTicks = 0x400 / segTicks;
    env->level[0] = *bytes;
    bytes++;
    segTicks = *bytes;
    bytes++;
    env->length[0] = segTicks;
    segLevel = *bytes;
    bytes++;
    env->level[1] = segLevel;
    env->slope[0] = (1.0 / (f64)(f32)segTicks) * (f64)(f32)(segLevel - env->level[0]);
    segTicks = *bytes;
    bytes++;
    env->length[1] = segTicks;
    segLevel = *bytes;
    bytes++;
    env->level[2] = segLevel;
    env->slope[1] = (1.0 / (f64)(f32)segTicks) * (f64)(f32)((s32)segLevel - env->level[1]);
    segTicks = *bytes;
    bytes++;
    env->length[2] = segTicks;
    env->slope[2] = 1.0 / (f64)(f32)segTicks;
    return bytes;
}

/* Reads an envelope index (one byte, or two when the high bit is set) and loads that envelope from the bank. */
u8 *seqLoadEnvelope(SeqEnvelope *env, u8 *bytes) {
    u32 index;
    index = *bytes;
    bytes++;
    if (index & 0x80) {
        index &= 0x7F;
        index <<= 8;
        index |= *bytes;
        bytes++;
    }
    seqSetEnvelope(env, env->bank->envs[index].b);
    return bytes;
}

