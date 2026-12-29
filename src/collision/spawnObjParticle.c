#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s8 a; s8 b; s8 c; } Trio;
void spawnParticle(s32, s32, void *, Trio *, s32, f32, s32, s32, s32);
extern Trio particleTint;

/* Advances the object's counter at +2 by 0x14 and spawns particle 0x59 on it, tinted by particleTint and sized by scale. */ void spawnObjParticle(void *obj, s16 scale) {
    Trio tint;

    tint = particleTint;
    *(u16 *)((s8 *)obj + 2) = *(u16 *)((s8 *)obj + 2) + 0x14;
    spawnParticle(0x59, 0x66, obj, &tint, 0xFF, (f32) scale, 0, 1, 0xB);
}

