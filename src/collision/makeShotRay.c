#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 pad[13]; s16 y; } Pos9684;
typedef struct { s32 p0; Pos9684 *pos; s32 p8[4]; f32 x; f32 y; f32 z; } G9684;
typedef struct { u8 p0[0x12]; u16 h12; u8 p14[0x30]; f32 ang; } Obj;
typedef struct { f32 x, y, z; u8 p[0x58]; f32 dx, dy, dz; u8 p70[0x18]; f32 ang; } Ray;
extern G9684 *currentActor;
f32 sqrtf(f32);
f32 wrapAngleDeg(f32);
f32 cosRad(f32);
f32 sinRad(f32);
s32 randomU16(void);
void *getPlayer(void);

/* Builds the shot ray from a screen point, aimed at target o. Shots at a target without a flagged kind keep the ray's heading; with spread, the direction is jittered by up to spread units. */
void makeShotRay(s16 kind, s32 screenX, s32 screenY, Ray *r, Obj *o, s32 spread) {
    f32 dx, dy, dz;
    f32 a, b, d2;
    u32 id;

    if (o == NULL) {
        screenToRay(screenX, screenY, r, spread);
        return;
    }
    id = (u16)kind;
    if (o->h12 == 0 && (((id >> 5) & 1 & (kind < 0x40)) || ((id >> 8) & 1 & (kind < 0x200)))) {
        screenToRay(screenX, screenY, r, spread);
        if (spread == 0) return;
        a = (s16)randomU16() / 65535.0f * spread;
        b = (s16)randomU16() / 65535.0f * spread;
        r->dx = sinRad(wrapAngleDeg(r->ang + a) * 3.14159265358979323846 / 180.0);
        r->dz = cosRad(wrapAngleDeg(r->ang + a) * 3.14159265358979323846 / 180.0);
        r->ang += a;
        r->dy += b * 3.14159265358979323846 / 180.0;
        return;
    } else {
        r->ang = o->ang;
        r->dy = 0.0f;
        if (o != getPlayer()) {
            dx = r->x - currentActor->x;
            dz = r->z - currentActor->z;
            dy = currentActor->pos->y - r->y - 20.0f;
            d2 = dx * dx + dz * dz;
            if (dy != 0.0f) {
                r->dy = dy / sqrtf(d2);
            }
        }
    }
    if (spread != 0) {
        a = (s16)randomU16() / 65535.0f * spread;
        b = (s16)randomU16() / 65535.0f * spread;
        r->dx = sinRad(wrapAngleDeg(r->ang + a) * 3.14159265358979323846 / 180.0);
        r->dz = cosRad(wrapAngleDeg(r->ang + a) * 3.14159265358979323846 / 180.0);
        r->ang += a;
        r->dy += b * 3.14159265358979323846 / 180.0;
    } else {
        r->dx = sinRad(r->ang * 3.14159265358979323846 / 180.0);
        r->dz = cosRad(r->ang * 3.14159265358979323846 / 180.0);
    }
}
