#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s16 x, index, z; } Cell;
typedef struct {
    u8 pad00[0x12];
    u8 kind;
    u8 pad13;
    u16 flags;
    u8 pad16[2];
    Vec3 pos;
    Vec3 start;
    u16 ground;
    u16 pad32;
    f32 angle;
    s32 unk38;
    f32 t;
} Obj;

void objSetFlags(void *, s32);
void objClearFlags(void *, s32);
void objSetPosition(void *, void *);
s32 pathCellFlags(u16, u16, s32);
void worldToCell(void *);
s32 moveBlocked(f32 *, f32 *, u8);
s32 floorHeightAt(s32, s32, s32);
s16 findAreaAt(s32, s32, s32);
s32 sweepAreaHit(f32 *, f32 *, void *);
f32 sinRad(f32);
f32 cosRad(f32);
extern s32 osTvType;
extern u8 arcHorizLock;
extern u8 arcHorizLockEnabled;

/* Advances an arc-flying object by one frame: a parabolic hop (kind 0 or 1),
 * stopped by floors, walls and the ground height it last landed on. */
void updateArcProjectile(Obj *o, f32 dt) {
    Vec3 dir;
    Vec3 d;
    Cell c;
    Vec3 a;
    Vec3 b;
    s32 hit;
    f32 t;
    s16 h;

    a.x = o->pos.x;
    a.y = o->pos.y;
    a.z = o->pos.z;
    dir.x = sinRad(o->angle);
    dir.z = cosRad(o->angle);
    t = o->t + dt / (osTvType != 0 ? 60.0f : 50.0f);
    o->t = t;
    d.x = 0.0f;
    if (o->kind == 0) {
        d.z = t * 300.0f;
        b.y = t * -500.0f * t + t * 500.0f + o->start.y;
    } else {
        d.z = t * 800.0f;
        b.y = t * -500.0f * t + t * 250.0f + o->start.y;
    }
    if (arcHorizLock != 0) {
        b.x = a.x;
        b.z = a.z;
    } else {
        b.x = d.x * dir.z + d.z * dir.x;
        b.z = -d.x * dir.x + d.z * dir.z;
        b.x += o->start.x;
        b.z += o->start.z;
    }
    h = floorHeightAt(b.x, b.z, b.y);
    if (b.y <= h) {
        if (o->ground != 10000) {
            if (o->ground < h) {
                if ((u8)sweepAreaHit(&a.x, &b.x, &hit)) {
                    b.y = a.y;
                } else {
                    b.y = o->ground;
                }
            } else {
                b.y = h;
            }
            b.x = a.x;
            b.z = a.z;
            objClearFlags(o, 0x40);
            objSetPosition(o, &b);
        } else {
            b.x = a.x;
            b.z = a.z;
            objClearFlags(o, 0x40);
            objSetPosition(o, &b);
            objSetFlags(o, 0x100);
        }
        return;
    }
    if (h < o->ground) {
        if (o->ground != 10000) {
          if (a.x != b.x || a.z != b.z) {
            if ((u8)sweepAreaHit(&a.x, &b.x, &hit)) {
                b.x = a.x;
                b.y = a.y;
                b.z = a.z;
                objClearFlags(o, 0x40);
                objSetPosition(o, &b);
                return;
            }
            b.y = o->ground;
          }
        } else {
            o->ground = h;
        }
    }
    if (o->kind == 0) {
        c.x = b.x;
        c.z = b.z;
        worldToCell(&c);
        if ((u8)pathCellFlags(c.x, c.z, 0xA)) {
            b.x = a.x;
            b.z = a.z;
        } else if ((u8)moveBlocked(&a.x, &b.x, 1)) {
            b.x = a.x;
            b.z = a.z;
            o->unk38 = 0;
            objClearFlags(o, 0x40);
            objSetFlags(o, 0x100);
        }
    } else if (a.x != b.x || a.z != b.z) {
        if ((u8)moveBlocked(&a.x, &b.x, 1)) {
            b.x = a.x;
            b.z = a.z;
            b.y = o->ground;
            if (arcHorizLockEnabled != 0) {
                objClearFlags(o, 0x40);
            } else {
                arcHorizLock = 1;
            }
        }
    }
    if (findAreaAt(0, b.x, b.z) == -1) {
        objClearFlags(o, 0x40);
    }
    objSetPosition(o, &b);
}

