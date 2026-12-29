#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Pt3s;
typedef struct { u8 r, g, b; } Trio;

void spawnParticle(s16, s16, Pt3s *, Trio *, s16, f32, s16, s16, s8);
s32 guRandom(void);
extern s32 osTvType;

#define TV(a, b) (osTvType ? (a) : (b))

/* Spawns a burst of particles around pos for the given effect kind; each spawn is randomly jittered and picks one of three particle types. */ void spawnEffectParticles(Pt3s *pos, s16 scale, s16 kind) {
    Pt3s p2;
    s32 roll;

    switch (kind) {
    case 0:
        roll = guRandom() % 15;
        if (roll < 5) {
            spawnParticle(0xBD, 0xBD, pos, NULL, 0xFF, scale * 2, 0, TV(15, 12), 15);
        } else if (roll > 10) {
            spawnParticle(0xC0, 0xC0, pos, NULL, 0xFF, scale * 2, 0, TV(15, 12), 15);
        } else {
            spawnParticle(0x6A, 0x6A, pos, NULL, 0xFF, scale * 2, 0, TV(15, 12), 15);
        }
        p2.x = pos->x + guRandom() % 20;
        p2.y = pos->y + guRandom() % 20;
        p2.z = pos->z + guRandom() % 20;
        roll = guRandom() % 15;
        if (roll < 5) {
            spawnParticle(0xBE, 0xBE, &p2, NULL, 0xFF, scale, TV(7, 6), TV(60, 50), 15);
        } else if (roll > 10) {
            spawnParticle(0xC1, 0xC1, &p2, NULL, 0xFF, scale, TV(7, 6), TV(60, 50), 15);
        } else {
            spawnParticle(0x6B, 0x6B, &p2, NULL, 0xFF, scale, TV(7, 6), TV(60, 50), 15);
        }
        p2.x = pos->x + guRandom() % 20;
        p2.y = pos->y + guRandom() % 20;
        p2.z = pos->z + guRandom() % 20;
        roll = guRandom() % 15;
        if (roll < 5) {
            spawnParticle(0xBF, 0xBF, &p2, NULL, 0xFF, scale, TV(14, 12), TV(120, 100), 15);
        } else if (roll > 10) {
            spawnParticle(0xC2, 0xC2, &p2, NULL, 0xFF, scale, TV(14, 12), TV(120, 100), 15);
        } else {
            spawnParticle(0x6C, 0x6C, &p2, NULL, 0xFF, scale, TV(14, 12), TV(120, 100), 15);
        }
        break;
    case 1:
        roll = guRandom() % 15;
        if (roll < 5) {
            spawnParticle(0xBD, 0xBD, pos, NULL, 0xFF, scale * 2, 0, TV(15, 12), 15);
        } else if (roll > 10) {
            spawnParticle(0xC0, 0xC0, pos, NULL, 0xFF, scale * 2, 0, TV(15, 12), 15);
        } else {
            spawnParticle(0x6A, 0x6A, pos, NULL, 0xFF, scale * 2, 0, TV(15, 12), 15);
        }
        spawnParticle(0x8E, 0x8E, pos, NULL, 0xFF, scale * 2, TV(7, 6), TV(15, 12), 15);
        p2.x = pos->x + guRandom() % 20;
        p2.y = pos->y + guRandom() % 20;
        p2.z = pos->z + guRandom() % 20;
        spawnParticle(0x8F, 0x8F, &p2, NULL, 0xFF, scale, TV(14, 12), TV(60, 50), 15);
        p2.x = pos->x + guRandom() % 20;
        p2.y = pos->y + guRandom() % 20;
        p2.z = pos->z + guRandom() % 20;
        spawnParticle(0x90, 0x90, &p2, NULL, 0xFF, scale, TV(21, 18), TV(120, 100), 15);
        break;
    case 2:
        roll = guRandom() % 15;
        spawnParticle(0xC2, 0xC2, pos, NULL, 0xFF, scale * 2, 0, TV(15, 12), 15);
        p2.x = pos->x + guRandom() % 20;
        p2.y = pos->y + guRandom() % 20;
        p2.z = pos->z + guRandom() % 20;
        roll = guRandom() % 15;
        roll = guRandom() % 15;
        if (roll < 5) {
            spawnParticle(0xBE, 0xBE, &p2, NULL, 0xFF, scale, TV(7, 6), TV(30, 25), 15);
        } else if (roll > 10) {
            spawnParticle(0xC1, 0xC1, &p2, NULL, 0xFF, scale, TV(7, 6), TV(30, 25), 15);
        } else {
            spawnParticle(0x6B, 0x6B, &p2, NULL, 0xFF, scale, TV(7, 6), TV(30, 25), 15);
        }
        p2.x = pos->x + guRandom() % 20;
        p2.y = pos->y + guRandom() % 20;
        p2.z = pos->z + guRandom() % 20;
        if (roll < 5) {
            spawnParticle(0xBE, 0xBE, &p2, NULL, 0xFF, scale, TV(15, 12), TV(30, 25), 15);
        } else if (roll > 10) {
            spawnParticle(0xC2, 0xC1, &p2, NULL, 0xFF, scale, TV(15, 12), TV(30, 25), 15);
        } else {
            spawnParticle(0x6B, 0x6B, &p2, NULL, 0xFF, scale, TV(15, 12), TV(30, 25), 15);
        }
        break;
    case 3:
        roll = guRandom() % 15;
        if (roll < 5) {
            spawnParticle(0xBD, 0xBD, pos, NULL, 0xFF, scale, 0, TV(15, 12), 15);
        } else if (roll > 10) {
            spawnParticle(0xC0, 0xC0, pos, NULL, 0xFF, scale, 0, TV(15, 12), 15);
        } else {
            spawnParticle(0x6A, 0x6A, pos, NULL, 0xFF, scale, 0, TV(15, 12), 15);
        }
        p2.x = pos->x + guRandom() % 20;
        p2.y = pos->y + guRandom() % 20;
        p2.z = pos->z + guRandom() % 20;
        roll = guRandom() % 15;
        if (roll < 5) {
            spawnParticle(0xBE, 0xBE, &p2, NULL, 0xFF, scale, TV(7, 6), TV(60, 50), 15);
        } else if (roll > 10) {
            spawnParticle(0xC1, 0xC1, &p2, NULL, 0xFF, scale, TV(7, 6), TV(60, 50), 15);
        } else {
            spawnParticle(0x6B, 0x6B, &p2, NULL, 0xFF, scale, TV(7, 6), TV(60, 50), 15);
        }
        p2.x = pos->x + guRandom() % 20;
        p2.y = pos->y + guRandom() % 20;
        p2.z = pos->z + guRandom() % 20;
        roll = guRandom() % 15;
        if (roll < 5) {
            spawnParticle(0xBF, 0xBF, &p2, NULL, 0xFF, scale, TV(14, 12), TV(120, 100), 15);
        } else if (roll > 10) {
            spawnParticle(0xC2, 0xC2, &p2, NULL, 0xFF, scale, TV(14, 12), TV(120, 100), 15);
        } else {
            spawnParticle(0x6C, 0x6C, &p2, NULL, 0xFF, scale, TV(14, 12), TV(120, 100), 15);
        }
        break;
    }
}

