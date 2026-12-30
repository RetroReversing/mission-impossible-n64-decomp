#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { s16 x, y, z; } S3;
typedef struct { u8 r, g, b; } Trio;
typedef struct { s32 p0; s16 p4, h6; s16 p8[2]; u16 id; s16 pE; f32 f10; f32 f14; f32 f18; u8 p1C[8]; s16 h24, h26, h28; } Info;
typedef struct { s32 p0; Info *info; u8 p8[0xA]; u8 kind; u8 h13; u8 p14[4]; V pos; u8 p24[0x20]; f32 ang; u8 p48[0x36]; u8 side; } Obj;
typedef struct { V a; V b; V best; V cur; V p30; u8 p3C[0x10]; V out; V hit; V dir; u8 p70[0xC]; u16 area; u16 box; u16 side; u8 p82[6]; f32 ang; f32 len; } R;
typedef struct { s16 x, y, z; Obj *obj; s16 area; u8 side; u8 frame; } Hit;
typedef struct { u16 id; S3 a; S3 b; } Src;
extern s32 osTvType;
typedef struct { Hit e[50]; s16 n; s16 next; } Decals;
typedef struct { Hit e[7]; s16 n; s16 next; } Flashes;
extern Decals decalRing;
extern Flashes shotFlashRing;
void spawnPuff(void *, f32, f32, s16, s16, s32);
void spawnObjEffect(Obj *, s32, s16, s16, s16);
void *spawnParticle(s16, s16, S3 *, Trio *, s16, f32, s16, s16, s8);
s16 addEffectSlot(Src *, s16, s16, s16, s16, s16);
void spawnObjParticle(S3 *, s16);
Obj *getPlayer(void);
f32 cosRad(f32);
f32 sinRad(f32);
s32 randomNext(void);

#define ADD_DECAL(h) \
    decalRing.e[decalRing.next].x = h->x; \
    decalRing.e[decalRing.next].y = h->y; \
    decalRing.e[decalRing.next].z = h->z; \
    decalRing.e[decalRing.next].side = h->side; \
    decalRing.e[decalRing.next].area = h->area; \
    decalRing.e[decalRing.next].obj = h->obj; \
    if (++decalRing.next == 50) { \
        decalRing.next = 0; \
    } \
    if (decalRing.n < 50) { \
        decalRing.n++; \
    }

#define TICKS(n) ((n) * (osTvType ? 6 : 5))


/* Handles one shot hit on a surface or object: picks the effect for the hit object's id, spawns sparks or puffs, and records the hit as a decal or box entry. */
void applyShotHit(Obj *shooter, Hit *hit, R *ray, f32 maxDist) {
    V objPos;
    V rotVec;
    Src effectSrc;
    S3 hitPart;
    S3 particlePos;
    Trio partColor;
    u16 objId;
    s16 isDirect;
    f32 hitAng;

    objId = 0xFFFF;
    if (shooter == NULL) {
        objId = 0xFFFE;
    } else if (shooter->kind == 0) {
        objId = shooter->info->id;
    }
    if (hit->side & 0x80) {
        hitPart.x = (f32) hit->x;
        hitPart.y = (f32) hit->y;
        hitPart.z = (f32) hit->z;
        spawnObjParticle(&hitPart, objId == 0xFFFF ? 10 | 2 : 2);
        return;
    }
    hitAng = ray->ang;
    if (shooter != NULL && shooter->kind != 1) {
        objPos.x = shooter->info->h24;
        objPos.y = shooter->info->h26;
        objPos.z = shooter->info->h28;
        if (objId == 0x4E || objId == 0x9E) {
            effectSrc.a.x = ray->dir.x * 50.0f + objPos.x;
            effectSrc.a.y = ray->dir.y * 50.0f + objPos.y;
            effectSrc.a.z = ray->dir.z * 50.0f + objPos.z;
        } else {
            effectSrc.a.x = ray->dir.x * 10.0f + objPos.x;
            effectSrc.a.y = ray->dir.y * 10.0f + objPos.y;
            effectSrc.a.z = ray->dir.z * 10.0f + objPos.z;
        }
        isDirect = 0;
        if (ray->best.x < maxDist) {
            effectSrc.b.x = hit->x;
            effectSrc.b.y = hit->y;
            effectSrc.b.z = hit->z;
            if (hit->obj != NULL) {
                if (hit->obj->kind == 1) {
                    rotVec.y = hit->obj->ang * 3.14159265358979323846 / 180.0;
                    rotVec.x = sinRad(rotVec.y);
                    rotVec.z = cosRad(rotVec.y);
                    effectSrc.b.x = hit->x * rotVec.z + hit->z * rotVec.x + hit->obj->pos.x;
                    effectSrc.b.z = -hit->x * rotVec.x + hit->z * rotVec.z + hit->obj->pos.z;
                    effectSrc.b.y = hit->y + hit->obj->pos.y;
                } else {
                    effectSrc.b.x = hit->x + (s32) hit->obj->pos.x;
                    effectSrc.b.y = hit->y + (s32) hit->obj->pos.y;
                    effectSrc.b.z = hit->z + (s32) hit->obj->pos.z;
                }
            }
            isDirect = 1;
        } else {
            effectSrc.b.x = ray->dir.x * ray->best.x + ray->a.x;
            effectSrc.b.y = ray->dir.y * ray->best.x + ray->a.y;
            effectSrc.b.z = ray->dir.z * ray->best.x + ray->a.z;
        }
        if (objId == 0x41) {
            addEffectSlot(&effectSrc, 0x74, ray->dir.x > 0.0f, ray->dir.z > 0.0f, isDirect, 0x2D);
            return;
        } else if (objId == 0x4E || objId == 0x9E) {
            addEffectSlot(&effectSrc, 0x74, ray->dir.x > 0.0f, ray->dir.z > 0.0f, isDirect, 0x1F);
            return;
        } else if (objId == 0x57) {
            addEffectSlot(&effectSrc, 0x74, ray->dir.x > 0.0f, ray->dir.z > 0.0f, isDirect, 0x20);
        } else if (objId == 0x58) {
            addEffectSlot(&effectSrc, 0x74, ray->dir.x > 0.0f, ray->dir.z > 0.0f, isDirect, 0x21);
        } else if (objId == 0x71) {
            return;
        } else if (objId == 0x74) {
            addEffectSlot(&effectSrc, 0x74, ray->dir.x > 0.0f, ray->dir.z > 0.0f, isDirect, 0x22);
            return;
        } else if (objId == 0x65 || objId == 0x9D) {
            addEffectSlot(&effectSrc, 0x74, ray->dir.x > 0.0f, ray->dir.z > 0.0f, isDirect, 0x23);
            return;
        } else if (objId == 0xFFFF) {
            s16 i;
            s16 zStart;

            partColor.r = partColor.g = partColor.b = 0xFF;
            particlePos.y = ray->dir.y * 200.0f + ray->a.y;
            particlePos.z = (s32) (ray->dir.z * 225.0f + ray->a.z) - 25;
            particlePos.x = ray->dir.x * 200.0f + ray->a.x + 30.0f;
            zStart = particlePos.z;
            for (i = 0; i < 2; i++) {
                spawnParticle(0x22, 0x22, &particlePos, &partColor, 100, 1.1f, TICKS(i), TICKS(50), 4);
                particlePos.z += 25;
            }
            particlePos.x = ray->dir.x * 200.0f + ray->a.x - 30.0f;
            particlePos.z = zStart;
            for (i = 0; i < 2; i++) {
                spawnParticle(0x22, 0x22, &particlePos, &partColor, 100, 1.1f, TICKS(i), TICKS(50), 4);
                particlePos.z += 25;
            }
        } else if (objId != 0x20 && objId != 0x15) {
            addEffectSlot(&effectSrc, 0x74, ray->dir.x > 0.0f, ray->dir.z > 0.0f, isDirect, 0x28);
        }
    }
    if (objId == 0xFFFF && shooter == getPlayer() && (hit->side & 0xF0) && hit->obj != (Obj *) -1) {
        Obj tmpObj;

        rotVec.y = hit->obj->ang * 3.14159265358979323846 / 180.0;
        rotVec.x = sinRad(rotVec.y);
        rotVec.z = cosRad(rotVec.y);
        objPos.x = (s16) (hit->x * rotVec.z + hit->z * rotVec.x + hit->obj->pos.x);
        objPos.z = (s16) (-hit->x * rotVec.x + hit->z * rotVec.z + hit->obj->pos.z);
        objPos.y = (s16) (hit->y + hit->obj->pos.y);
        tmpObj.pos.x = objPos.x;
        tmpObj.pos.y = objPos.y;
        tmpObj.pos.z = objPos.z;
        tmpObj.kind = 0;
        spawnObjEffect(&tmpObj, -1, 0x78, 0, 1);
        return;
    }
    if (objId == 0x58 && shooter == getPlayer()) {
        Obj tmpObj;

        tmpObj.kind = 0;
        tmpObj.pos.x = effectSrc.b.x;
        tmpObj.pos.y = effectSrc.b.y;
        tmpObj.pos.z = effectSrc.b.z;
        spawnObjEffect(&tmpObj, hitAng, 500, 0, 8);
        return;
    }
    if (!(hit->side & 0xF0)) {
        return;
    }
    if (shooter == getPlayer()) {
        switch (objId) {
        case 0x41:
        case 0x4E:
        case 0x9E:
            return;
        case 0x15:
        case 0x20:
            hit->side = (hit->side & 0xF) | 0x40;
            break;
        case 0x57:
            if (!(hit->side & 0xF0) || (hit->side & 8)) {
                return;
            }
            hit->side = (hit->side & 0xF) | 4;
            break;
        }
    }
    if (hit->side & 0xF0) {
        shotFlashRing.e[shotFlashRing.next].x = hit->x;
        shotFlashRing.e[shotFlashRing.next].y = hit->y;
        shotFlashRing.e[shotFlashRing.next].z = hit->z;
        shotFlashRing.e[shotFlashRing.next].side = hit->side;
        shotFlashRing.e[shotFlashRing.next].area = hit->area;
        shotFlashRing.e[shotFlashRing.next].obj = hit->obj;
        shotFlashRing.e[shotFlashRing.next].frame = 0;
        if (++shotFlashRing.next == 7) {
            shotFlashRing.next = 0;
        }
        if (shotFlashRing.n < 7) {
            shotFlashRing.n++;
        }
        if (hit->side & 0x40) {
            return;
        }
        if ((hit->side & 0xF0) == 0x10) {
            s32 n = randomNext() % 5 + 1;
            s32 i;

            if (hit->side & 8) {
                rotVec.y = hit->obj->ang * 3.14159265358979323846 / 180.0;
                rotVec.x = sinRad(rotVec.y);
                rotVec.z = cosRad(rotVec.y);
                particlePos.x = hit->x * rotVec.z + hit->z * rotVec.x + hit->obj->pos.x;
                particlePos.z = -hit->x * rotVec.x + hit->z * rotVec.z + hit->obj->pos.z;
                particlePos.y = hit->y + hit->obj->pos.y;
                for (i = 0; i < n; i++) {
                    spawnPuff(&particlePos, hitAng, 4.0f, 5, 0, 0);
                }
            } else {
                for (i = 0; i < n; i++) {
                    spawnPuff(hit, hitAng, 4.0f, 5, 0, 0);
                }
            }
        }
        ADD_DECAL(hit)
    } else if (hit->side & 4) {
        ADD_DECAL(hit)
    }
}

