#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 b[7]; } Ent;
typedef struct { u8 pad[0x10]; Ent *envs; } EnvBank;
typedef struct { u8 pad[0x28]; f32 *detune; void **waves; } WaveBank;
typedef struct { u8 wave; u8 env; u8 pan; u8 note; } Drum;
typedef struct { u8 b[0x1C]; } Voice;
typedef struct {
    u8 * p;
    void * f4;
    s32 f8;
    u8 padC[0x1C];
    f32 f28;
    u8 pad2C[0xC];
    u32 f38;
    u32 f3C;
    u8 pad40[0x8];
    f32 f48;
    f32 f4C;
    s32 f50;
    f32 slope[3];
    s32 stepTicks;
    u8 pad64[0xC];
    EnvBank * bank;
    WaveBank * f74;
    u8 pad78[0x4];
    Drum * f7C;
    u8 pad80[0x12];
    u16 f92;
    u8 pad94[0x4];
    u16 f98;
    u8 pad9A[0x8];
    u16 fA2;
    u16 fA4;
    u16 fA6;
    u8 padA8[0x7];
    u8 fAF;
    u8 padB0[0x1];
    u8 fB1;
    u8 fB2;
    u8 fB3;
    u8 padB4[0x1];
    u8 fB5;
    u8 padB6[0x1];
    u8 fB7;
    u8 level[3];
    u8 fBB;
    u8 fBC;
    u8 fBD;
    u8 length[3];
    u8 fC1;
    u8 fC2;
    u8 fC3;
    u8 fC4;
    u8 fC5;
    u8 padC6[0x1];
    u8 fC7;
    u8 fC8;
    u8 fC9;
    u8 fCA;
    u8 fCB;
    u8 fCC;
    u8 padCD[0x1];
    u8 fCE;
    u8 fCF;
    u8 padD0[0x60];
} Chan;
typedef u8 *(*Cmd)(Chan *, u8 *);
void func_800709DC(Chan *);
void resetVolumeRamp(Chan *);
void func_800706D8(Chan *, s32);
void func_800737B0(void *, Voice *, s16, s32);
void func_80073600(void *, Voice *);
void func_80073870(void *, Voice *, u8);
extern Cmd seqCommandHandlers[];
extern Voice *audioVoices;
extern s32 audioFrameUsec;
extern u8 audioSynth[];

static inline u8 *setEnv(Chan *env, u8 *bytes) {
    s8 count;
    s32 level;

    count = *bytes;
    bytes++;
    if (count == 0) {
        count = 1;
    }
    env->fB7 = count;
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

/* Advances one sequence channel: runs any command bytes at the channel's read pointer, then reads a
 * note event and starts its voice (voice slot i) with the note's wave, envelope and pan. A rest
 * (note 0x60) only updates the envelope release; a channel with no pointer releases its voice. */
void updateSeqChannel(Chan *chan, s32 i) {
    u8 *seqPtr;
    u8 byte;
    s32 note;
    s32 wave;
    WaveBank *bank;

    seqPtr = chan->p;
    if (seqPtr != 0) {
loop:
        byte = *seqPtr;
        if (byte >= 0x80) {
            seqPtr = seqCommandHandlers[byte & 0x7F](chan, seqPtr + 1);
            if (seqPtr != 0) goto loop;
        }
    }
    chan->p = seqPtr;
    if (seqPtr != 0) {
        chan->f48 = chan->f4C;
        note = *chan->p++;
        if (chan->fCA != 0) {
            chan->fB3 = *chan->p++;
        } else {
            chan->fB3 = chan->fCB;
        }
        if (chan->fA4 != 0) {
            if (chan->fAF != 0) {
                chan->fAF = 0;
                byte = *chan->p++;
                if (byte < 0x80) {
                    chan->f92 = byte;
                } else {
                    chan->f92 = ((byte & 0x7F) << 8) + *chan->p++;
                }
            } else {
                chan->f92 = chan->fA4;
            }
        } else {
            byte = *chan->p++;
            if (byte < 0x80) {
                chan->f92 = byte;
            } else {
                chan->f92 = ((byte & 0x7F) << 8) + *chan->p++;
            }
        }
        chan->f3C = chan->f38;
        chan->f38 += chan->f92 << 8;
        chan->fA2 = 0;
        chan->fC9 = 0;
        chan->fC8 = chan->fC7;
        if (note != 0x60) {
            bank = chan->f74;
            if (chan->f7C != 0) {
                chan->fA6 = chan->f7C[note].wave;
                chan->fB5 = chan->f7C[note].pan >> 1;
                setEnv(chan, chan->bank->envs[chan->f7C[note].env].b);
                note = chan->f7C[note].note;
            }
            if (chan->fCE == 0) {
                func_800709DC(chan);
            }
            if (chan->fCC != 0) {
                resetVolumeRamp(chan);
            }
            wave = chan->fA6;
            if (chan->fCF == 0) {
                chan->f4 = bank->waves[wave];
                if (chan->fC1 != 0 && chan->f98 != 0) {
                    chan->f98 = 0;
                    func_800737B0(audioSynth, &audioVoices[i], 0, audioFrameUsec);
                } else {
                    func_800706D8(chan, i);
                }
            }
            chan->f28 = (f32)note + bank->detune[wave];
            byte = chan->fB1 * (1 - chan->fB2);
            chan->f28 += (byte & 0x80) ? byte - 0x100 : byte;
            {
                u8 pan = chan->fC2;
                if (pan != chan->fC4) {
                    chan->fC4 = pan;
                    func_80073870(audioSynth, &audioVoices[i], chan->fC3 + (((0x80 - chan->fC3) * pan) >> 7));
                }
            }
        } else if (chan->fBB < 4) {
            chan->fBB = 4;
            chan->fBD = 1;
            chan->f50 = chan->f8;
            chan->fC5 = chan->fBC;
        }
    } else if (chan->fC1 != 0) {
        chan->fC1 = 0;
        func_800737B0(audioSynth, &audioVoices[i], 0, audioFrameUsec);
        func_80073600(audioSynth, &audioVoices[i]);
    }
}

