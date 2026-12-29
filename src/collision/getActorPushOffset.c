#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct {
    u8 pad0[0xC]; u16 id; u8 padE[0xA]; s16 x; s16 y; s16 z; u8 pad1E[6]; s16 cx; s16 cy; s16 cz;
    u8 pad2A[0x38]; u16 blend; u8 pad64[8]; u16 anim; u8 pad6E[0x1E]; u16 anim2;
} Body;
typedef struct { s32 unk0; Body *body; u8 pad8[0xA]; u8 type; u8 active; u8 pad14[4]; V3 pos; } Actor;
s32 objHasFlagBits(void *, s32);
s32 objHasStatusBit1(void *);
s32 testPlayerFlag(s32);
s32 getPlayer(void);
s32 shooterIsFarAboveFloor(void);
s16 getSlotAnimPercent(void *, u16);
f32 getAnimSpeed(u16);
f32 atan2Rad(f32, f32);
void rotateVecXZ(f32, f32 *, f32 *);
f32 wrapAngleDeg(f32);
f32 sqrtf(f32);
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

/* Checks whether two actors overlap horizontally, taking their flags, animation and collision radii into account. If they do, it writes the offset that pushes the first actor (arg2) clear of the second and returns 1; otherwise returns 0. */ s32 getActorPushOffset(Actor *arg0, Actor *arg1, V3 *arg2) {
    V3 a;
    V3 b;
    f32 dx;
    f32 dz;
    Body *body;
    f32 r0;
    f32 r1;
    f32 r;
    f32 dy;
    f32 d;
    u16 id;

    if ((u8) objHasFlagBits(arg0, 2)) {
        return 0;
    }
    if ((u8) objHasFlagBits(arg1, 2)) {
        body = arg1->body;
        if (body->blend == 0 && getSlotAnimPercent(body, body->anim) >= 0x4C) {
            return 0;
        }
    }
    if ((u8) objHasFlagBits(arg0, 0x800)) {
        return 0;
    }
    if ((u8) objHasFlagBits(arg1, 0x800)) {
        return 0;
    }
    if ((u8) shooterIsFarAboveFloor() && (arg0->active == 0 || arg1->active == 0)) {
        return 0;
    }
    dy = arg0->pos.y - arg1->pos.y;
    if (ABS(dy) > 240.0f) {
        return 0;
    }
    body = arg0->body;
    if (arg0 != (Actor *) getPlayer() ||
        (arg0 == (Actor *) getPlayer() && !(u8) testPlayerFlag(0x10000) && !(u8) testPlayerFlag(0x20000))) {
        if (body->blend != 0) {
            if (ABS(getAnimSpeed(body->anim)) < 1.0f && ABS(getAnimSpeed(body->anim2)) < 1.0f) {
                return 0;
            }
        } else if (ABS(getAnimSpeed(body->anim)) < 1.0f) {
            return 0;
        }
    }
    r1 = 23.0f;
    r0 = 23.0f;
    if ((u8) objHasFlagBits(arg0, 0x1000) || (arg0->active == 0 && ((u8) testPlayerFlag(8) || (u8) testPlayerFlag(0x4000)))) {
        r0 = 33.0f;
    }
    if ((u8) objHasFlagBits(arg1, 0x1000) || (arg1->active == 0 && ((u8) testPlayerFlag(8) || (u8) testPlayerFlag(0x4000)))) {
        r1 = 33.0f;
    }
    a.x = arg0->pos.x;
    a.z = arg0->pos.z;
    b.x = arg1->pos.x;
    b.z = arg1->pos.z;
    if (arg0->active == 0) {
        body = arg0->body;
        a.x = (arg0->pos.x + body->x) / 2.0f;
        a.z = (arg0->pos.z + body->z) / 2.0f;
    }
    if (arg1->active == 0 || (u8) objHasStatusBit1(arg1)) {
        body = arg1->body;
        b.x = (arg1->pos.x + body->x) / 2.0f;
        b.z = (arg1->pos.z + body->z) / 2.0f;
    }
    if ((u8) objHasStatusBit1(arg1) && !(u8) objHasFlagBits(arg1, 0x1000) && arg1 != (Actor *) getPlayer()) {
        body = arg1->body;
        id = body->id;
        if ((id == 0x2F || id == 0x17) || (id == 0x14 || id == 0x14) || (id == 0x18 || id == 0x19) || (id == 0x15 || id == 0x20) ||
            (id == 0x41 || id == 0x4E) || (id == 0x9E || id == 0x57) || (id == 0x9D || id == 0x58) || id == 0x65) {
            d = (body->cx - b.x) * (body->cx - b.x) + (body->cz - b.z) * (body->cz - b.z);
            if (d > r1 * r1) {
                r1 = sqrtf(d) + 20.0f;
            }
        }
    }
    dx = a.x + arg2->x - b.x;
    dz = a.z + arg2->z - b.z;
    r = r1 + r0;
    if (dx * dx + dz * dz > r * r) {
        return 0;
    }
    d = wrapAngleDeg(atan2Rad(dx, dz) * 180.0f / 3.14159265358979323846 - 90.0);
    dx = r + 1.0f;
    dz = 0.0f;
    rotateVecXZ(d, &dx, &dz);
    dx += b.x;
    dz += b.z;
    arg2->x = dx - a.x;
    arg2->z = dz - a.z;
    return 1;
}

