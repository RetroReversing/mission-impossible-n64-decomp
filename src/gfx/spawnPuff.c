#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Pt3s;
typedef struct {
    s32 pad0[0x20];
    Pt3s pos;
    f32 rise;
    f32 speed;
    f32 accel;
    f32 angle;
    f32 dist;
    f32 height;
    f32 radius;
    s32 life;
    s32 start;
    s16 off[8];
    s16 size;
    s8 rand1;
    s8 rand2;
    s8 frames;
    s8 frame;
    s8 used;
    s8 active;
    s8 delay;
    u16 flags;
} Puff;

f32 wrapAngleDeg(f32);
s32 getFrameCount(void);
s32 guRandom(void);
extern s32 osTvType;
extern Puff *puffPool;
extern s32 puffNextIdx;
extern s32 puffPoolCount;

#define ADVANCE_PUFF_SLOT() if (++puffNextIdx > puffPoolCount - 1) { puffNextIdx = 0; }

/* Fills the next free puff slot at origin. angle < 0 scatters it at random; flagBits picks its size and shape, and bit 1 spawns a group of four. */
void spawnPuff(Pt3s *origin, f32 angle, f32 radius, s16 size, s16 delay, s32 flagBits) {
    s16 flags = flagBits;
    Puff *p = &puffPool[puffNextIdx];
    f32 frameCount, riseDist, heightDist;
    s16 randA, randB;
    s32 i;

    p->flags = flags;
    p->radius = radius;
    p->pos = *origin;
    p->size = size;
    p->start = getFrameCount();
    p->used = 1;
    if (flags & 0x20) {
        p->life = 100;
        p->radius = angle;
        p->dist = radius;
        p->off[0] = 0xFF;
        ADVANCE_PUFF_SLOT();
        return;
    }
    if (flags & 4) {
        frameCount = guRandom() % 10 + 10;
        heightDist = size + guRandom() % size * 10;
        randA = guRandom() % 35;
        randB = guRandom() % 35;
        riseDist = 1.0f;
    } else if (flags & 0x40) {
        frameCount = guRandom() % 20 + 5;
        riseDist = size * 2 + guRandom() % size * 20;
        heightDist = size + guRandom() % size * 10;
        randA = guRandom() % 45;
        randB = guRandom() % 45;
    } else if (flags & 0x80) {
        frameCount = guRandom() % 10 + 2;
        riseDist = size * 2 + guRandom() % size * 20;
        heightDist = size + guRandom() % size * 10;
        randA = guRandom() % 45;
        randB = guRandom() % 45;
    } else if (flags & 0x100) {
        frameCount = guRandom() % 5 + 20;
        riseDist = size + guRandom() % size * 10;
        heightDist = size + guRandom() % size * 10;
        randA = guRandom() % 45;
        randB = guRandom() % 45;
    } else if (flags != 2) {
        frameCount = guRandom() % 10 + 5;
        riseDist = size + guRandom() % size * 10;
        heightDist = size + guRandom() % size * 10;
        randA = guRandom() % 15;
        randB = guRandom() % 15;
    } else if (flags & 0x400) {
        frameCount = guRandom() % 50 + 50;
        riseDist = size + guRandom() % size * 10;
        heightDist = size + guRandom() % size * 10;
        randA = guRandom() % 35;
        randB = guRandom() % 35;
    } else {
        frameCount = guRandom() % 10 + 50;
        riseDist = (size + guRandom() % size) * 10;
        heightDist = (size + guRandom() % size) * 10;
        randA = guRandom() % 35;
        randB = guRandom() % 35;
    }
    for (i = 0; i < 8; i++) {
        p->off[i] = -(guRandom() % (s32) radius);
    }
    if (angle < 0.0f) {
        p->angle = guRandom() % 360;
    } else {
        f32 jitter = guRandom() % 90;

        if (jitter > 45.0f) {
            p->angle = wrapAngleDeg(angle + 90.0f + jitter);
        } else {
            p->angle = wrapAngleDeg(angle + 90.0f - jitter);
        }
    }
    p->rand1 = randA;
    p->rand2 = randB;
    p->frame = 0;
    p->delay = delay;
    p->frames = frameCount;
    p->active = 1;
    p->dist = p->height = 0.0f;
    p->rise = riseDist / frameCount;
    p->speed = frameCount / 2.0;
    p->accel = heightDist * 8.0 / (frameCount * frameCount);
    if (flags & 2) {
        s32 nextDelay = delay + 1;
        s32 lifeTicks = guRandom() % 10 + 1;
        s32 firstIdx;
        s32 j;

        p->life = osTvType ? lifeTicks * 6000 : lifeTicks * 5000;
        firstIdx = puffNextIdx;
        for (j = 0; j < 4; j++) {
            ADVANCE_PUFF_SLOT();
            p = &puffPool[puffNextIdx];
            *p = puffPool[firstIdx];
            p->delay = nextDelay++;
            p->flags |= 0x10;
        }
        return;
    }
    p->life = -1;
    ADVANCE_PUFF_SLOT();
}

