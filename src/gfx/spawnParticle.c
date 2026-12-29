#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } SV3;
typedef struct { u8 r, g, b; } Trio;
typedef struct {
    SV3 pos;
    Trio col;
    char pad9[0x8B];
    f32 m94;
    f32 m98;
    f32 m9C;
    s32 mA0;
    s16 mA4;
    s16 mA6;
    s16 mA8;
    s16 mAA;
    s16 mAC;
    s16 mAE;
    s16 mB0;
    u16 mB2;
    u16 mB4;
    s8 mB6;
    s8 mB7;
} Rec;
s32 getFrameCount(void);
s32 guRandom(void);
extern s32 particleNext;
extern s32 particleCount;
extern Rec *particlePool;

/* Takes the next slot in the particle pool (wrapping at particleCount - 1), fills in its position, colour and kind-dependent scale and lifetime, and returns it. */ Rec *spawnParticle(s16 arg0, s16 arg1, SV3 *arg2, Trio *arg3, s16 arg4, f32 arg5, u16 arg6, u16 arg7, s8 kind) {
    Rec *p = &particlePool[particleNext];

    p->pos = *arg2;
    if (arg3 != NULL) {
        p->col = *arg3;
    } else {
        p->col.r = p->col.g = p->col.b = 0xFF;
    }
    p->mA4 = arg0;
    p->mA6 = arg0;
    p->mA8 = arg1;
    p->mAC = arg4 > 0xFF ? 0xFF : arg4;
    p->mB6 = 1;
    p->mAA = -1;
    p->m94 = arg5;
    if (kind == 0xA || kind == 1) {
        p->m98 = arg5;
    } else if (kind == 0xF) {
        p->m98 = arg5 / 10.0f;
        p->m9C = arg5 / (arg7 / 2.0f);
    } else if (kind == 6 || kind == 7 || kind == 8) {
        p->m98 = arg5;
    } else {
        p->m98 = 1.0f;
    }
    p->mB4 = arg6;
    p->mB2 = arg7;
    p->mAE = guRandom() % 360;
    p->mB7 = kind;
    p->mB0 = 0;
    p->mA0 = getFrameCount();
    particleNext++;
    if (particleNext >= particleCount - 1) {
        particleNext = 0;
    }
    return p;
}

