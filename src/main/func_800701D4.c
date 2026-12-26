#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
void func_80070C38(Chan *);
void func_800706D8(Chan *, s32);
void func_800737B0(void *, Voice *, s16, s32);
void func_80073600(void *, Voice *);
void func_80073870(void *, Voice *, u8);
extern Cmd D_8008E730[];
extern Voice *D_800A315C;
extern s32 D_800A3170;
extern u8 D_800A94B8[];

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

void func_800701D4(Chan *ch, s32 i) {
    u8 *ptr;
    u8 cmd;
    s32 note;
    s32 wave;
    WaveBank *bank;

    ptr = ch->p;
    if (ptr != 0) {
loop:
        cmd = *ptr;
        if (cmd >= 0x80) {
            ptr = D_8008E730[cmd & 0x7F](ch, ptr + 1);
            if (ptr != 0) goto loop;
        }
    }
    ch->p = ptr;
    if (ptr != 0) {
        ch->f48 = ch->f4C;
        note = *ch->p++;
        if (ch->fCA != 0) {
            ch->fB3 = *ch->p++;
        } else {
            ch->fB3 = ch->fCB;
        }
        if (ch->fA4 != 0) {
            if (ch->fAF != 0) {
                ch->fAF = 0;
                cmd = *ch->p++;
                if (cmd < 0x80) {
                    ch->f92 = cmd;
                } else {
                    ch->f92 = ((cmd & 0x7F) << 8) + *ch->p++;
                }
            } else {
                ch->f92 = ch->fA4;
            }
        } else {
            cmd = *ch->p++;
                if (cmd < 0x80) {
                    ch->f92 = cmd;
                } else {
                    ch->f92 = ((cmd & 0x7F) << 8) + *ch->p++;
                }
        }
        ch->f3C = ch->f38;
        ch->f38 += ch->f92 << 8;
        ch->fA2 = 0;
        ch->fC9 = 0;
        ch->fC8 = ch->fC7;
        if (note != 0x60) {
            bank = ch->f74;
            if (ch->f7C != 0) {
                ch->fA6 = ch->f7C[note].wave;
                ch->fB5 = ch->f7C[note].pan >> 1;
                setEnv(ch, ch->bank->envs[ch->f7C[note].env].b);
                note = ch->f7C[note].note;
            }
            if (ch->fCE == 0) {
                func_800709DC(ch);
            }
            if (ch->fCC != 0) {
                func_80070C38(ch);
            }
            wave = ch->fA6;
            if (ch->fCF == 0) {
                ch->f4 = bank->waves[wave];
                if (ch->fC1 != 0 && ch->f98 != 0) {
                    ch->f98 = 0;
                    func_800737B0(D_800A94B8, &D_800A315C[i], 0, D_800A3170);
                } else {
                    func_800706D8(ch, i);
                }
            }
            ch->f28 = (f32)note + bank->detune[wave];
            cmd = ch->fB1 * (1 - ch->fB2);
            ch->f28 += (cmd & 0x80) ? cmd - 0x100 : cmd;
            {
 u8 pan = ch->fC2; 
 if (pan != ch->fC4) {
 ch->fC4 = pan;
 func_80073870(D_800A94B8, &D_800A315C[i], ch->fC3 + (((0x80 - ch->fC3) * pan) >> 7));
 }
 }
        } else if (ch->fBB < 4) {
            ch->fBB = 4;
            ch->fBD = 1;
            ch->f50 = ch->f8;
            ch->fC5 = ch->fBC;
        }
    } else if (ch->fC1 != 0) {
        ch->fC1 = 0;
        func_800737B0(D_800A94B8, &D_800A315C[i], 0, D_800A3170);
        func_80073600(D_800A94B8, &D_800A315C[i]);
    }
}

