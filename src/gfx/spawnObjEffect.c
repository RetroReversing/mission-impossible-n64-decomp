#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Pt3s;
typedef struct { u8 r, g, b; } Trio;
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 pad0[2]; Pt3s a; Pt3s b; } Box3s;
typedef struct { s32 pad0; Box3s *box; u8 pad8[0xA]; u8 type; u8 pad13[5]; V3 pos; } Obj;

void getViewOrigin(f32 *, f32 *, f32 *);
void getItemBoundsSlot(Box3s *, u16);
void spawnPuff(Pt3s *, f32, f32, s16, s16, s32);
void spawnBoxSmallPuffGrid(Obj *, s16, s16);
void spawnBoxPuffs(Obj *, s16, s16);
void spawnBoxPuffGrid(Obj *, s16, s16);
void spawnEffectParticles(Pt3s *, s16, s32);
void blastNearbyActors(Obj *, s16);
void spawnParticle(s16, s16, Pt3s *, Trio *, s16, f32, s16, s16, s8);
s32 areaHeightAt(s16, s16);
void evictStaleBankSlots(void);
void evictStaleCurrentBankSlots(void);
u32 heapLargestFree(void);
s32 randomNext(void);
void guNormalize(f32 *, f32 *, f32 *);
s32 guRandom(void);
extern s32 osTvType;
extern s32 puffPoolCount;

#define TV(a, b) (osTvType ? (a) : (b))
#define ABS(x) ((x) < 0 ? -(x) : (x))

/* Spawns the particle and puff effect for an object hit or event, shaped by its kind (puffs, sparks, flashes or a blast), and optionally blasts nearby actors. */ void spawnObjEffect(Obj *obj, s32 slot, s16 size, s16 blastRange, s16 kind) {
    V3 v;
    Pt3s pos;
    Pt3s p2;
    Trio col;
    s32 i;
    s32 n;
    s32 rnd;
    s32 isBox;
    s32 d;

    if (obj == NULL) {
        return;
    }
    if (size <= 0) {
        size = 100;
    }
    if (heapLargestFree() < 200000) {
        evictStaleBankSlots();
        evictStaleCurrentBankSlots();
    }
    pos.x = obj->pos.x;
    pos.y = obj->pos.y;
    pos.z = obj->pos.z;
    if (obj->type == 1 && (slot >= 0)) {
        getItemBoundsSlot(obj->box, slot);
    } else if (obj->type == 1 && (slot == -2)) {
        spawnBoxSmallPuffGrid(obj, size, blastRange);
        return;
    } else if (obj->type == 1 && (slot == -3)) {
        spawnBoxPuffGrid(obj, size, blastRange);
        return;
    } else if (obj->type == 1 && (slot == -4)) {
        spawnBoxPuffs(obj, size, blastRange);
        return;
    }
    if (kind == 8) {
        n = randomNext() % 5 + 1;
        if (n > puffPoolCount) {
            n = puffPoolCount;
        }
        for (i = 0; i < n; i++) {
            spawnPuff(&pos, -1.0f, (s16) (size / 50), size / 10, 10, 0x80);
        }
        size = 100;
        rnd = guRandom() % 15;
        if (rnd < 5) {
            spawnParticle(0xBD, 0xBD, &pos, NULL, 0xFF, 200.0f, 15, TV(15, 12), 15);
        } else if (rnd > 10) {
            spawnParticle(0xC0, 0xC0, &pos, NULL, 0xFF, 200.0f, 15, TV(15, 12), 15);
        } else {
            spawnParticle(0x6A, 0x6A, &pos, NULL, 0xFF, 200.0f, 10, TV(15, 12), 15);
        }
        p2.x = pos.x + guRandom() % 20;
        p2.y = pos.y + guRandom() % 20;
        p2.z = pos.z + guRandom() % 20;
        rnd = guRandom() % 15;
        if (rnd < 5) {
            spawnParticle(0xBE, 0xBE, &p2, NULL, 0xFF, size, TV(22, 21), TV(60, 50), 15);
        } else if (rnd > 10) {
            spawnParticle(0xC1, 0xC1, &p2, NULL, 0xFF, size, TV(22, 21), TV(60, 50), 15);
        } else {
            spawnParticle(0x6B, 0x6B, &p2, NULL, 0xFF, size, TV(22, 21), TV(60, 50), 15);
        }
        p2.x = pos.x + guRandom() % 20;
        p2.y = pos.y + guRandom() % 20;
        p2.z = pos.z + guRandom() % 20;
        rnd = guRandom() % 15;
        if (rnd < 5) {
            spawnParticle(0xBF, 0xBF, &p2, NULL, 0xFF, size, TV(29, 27), TV(120, 100), 15);
        } else if (rnd > 10) {
            spawnParticle(0xC2, 0xC2, &p2, NULL, 0xFF, size, TV(29, 27), TV(120, 100), 15);
        } else {
            spawnParticle(0x6C, 0x6C, &p2, NULL, 0xFF, size, TV(29, 27), TV(120, 100), 15);
        }
        return;
    }
    if (kind == 9) {
        n = randomNext() % 20 + 10;
        if (n > puffPoolCount) {
            n = puffPoolCount;
        }
        for (i = 0; i < n; i++) {
            spawnPuff(&pos, -1.0f, (s16) (size / 80), size / 10, 0, 0x200);
        }
        return;
    }
    col.r = col.g = col.b = 200;
    if (obj->type == 2) {
        spawnEffectParticles(&pos, size, 0);
        col.r = col.g = col.b = 200;
        spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
        spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
        col.r = col.g = col.b = 100;
        for (i = 0; i < 6; i++) {
            spawnParticle(0x23, 0x23, &pos, &col, 200, size / 2, TV(i * 30, i * 25), TV(600, 500), 5);
        }
        blastNearbyActors(obj, blastRange);
        return;
    }
    col.r = col.g = col.b = 200;
    if (obj->type == 1) {
        pos.x = (obj->box->a.x + obj->box->b.x) / 2;
        pos.y = (obj->box->a.y + obj->box->b.y) / 2;
        pos.z = (obj->box->a.z + obj->box->b.z) / 2;
        if (kind == 1) {
            spawnEffectParticles(&pos, size, 0);
            col.r = col.g = col.b = 200;
            spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
            spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
        } else if (kind == 12) {
            spawnEffectParticles(&pos, size, 2);
            n = randomNext() % 10 + 3;
            if (n > puffPoolCount) {
                n = puffPoolCount;
            }
            for (i = 0; i < n; i++) {
                p2.x = pos.x + guRandom() % 50;
                p2.y = pos.y;
                p2.z = pos.z + guRandom() % 50;
                spawnPuff(&p2, -1.0f, (s16) (size / 20), size / 10, 0, 0x100);
            }
        } else if (kind == 10) {
            spawnEffectParticles(&pos, size, 0);
        } else if (kind == 0) {
            getViewOrigin(&v.x, &v.y, &v.z);
            v.x -= pos.x;
            v.y -= pos.y;
            v.z -= pos.z;
            guNormalize(&v.x, &v.y, &v.z);
            pos.x = pos.x + v.x * 200.0f;
            pos.y = pos.y + v.y * 200.0f;
            pos.z = pos.z + v.z * 200.0f;
            pos.y = areaHeightAt(pos.x, pos.z);
            spawnEffectParticles(&pos, size, 0);
            col.r = col.g = col.b = 200;
            spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
            spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
            pos.y = areaHeightAt(pos.x, pos.z);
        } else if (kind == 4) {
            getViewOrigin(&v.x, &v.y, &v.z);
            v.x -= pos.x;
            v.y -= pos.y;
            v.z -= pos.z;
            guNormalize(&v.x, &v.y, &v.z);
            d = ABS(pos.x - obj->box->a.x);
            pos.x = pos.x + v.x * d;
            d = ABS(pos.z - obj->box->a.z);
            pos.z = pos.z + v.z * d;
            pos.y = areaHeightAt(pos.x, pos.z);
            spawnEffectParticles(&pos, size, 0);
            col.r = col.g = col.b = 200;
            spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
            spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
            pos.y = areaHeightAt(pos.x, pos.z);
        } else if (kind == 5) {
            getViewOrigin(&v.x, &v.y, &v.z);
            v.x -= pos.x;
            v.y -= pos.y;
            v.z -= pos.z;
            guNormalize(&v.x, &v.y, &v.z);
            d = ABS(pos.x - obj->box->a.x);
            pos.x = pos.x + v.x * d;
            d = ABS(pos.y - obj->box->a.y);
            pos.y = pos.y + v.y * d;
            d = ABS(pos.z - obj->box->a.z);
            pos.z = pos.z + v.z * d;
            spawnEffectParticles(&pos, size, 0);
            col.r = col.g = col.b = 200;
            spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
            spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
        } else if (kind == 3) {
            spawnEffectParticles(&pos, size, 1);
            col.r = 200;
            col.g = 255;
            col.b = 0;
            spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
            spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
            pos.y = obj->box->a.y;
        } else if (kind == 6) {
            getViewOrigin(&v.x, &v.y, &v.z);
            v.x -= pos.x;
            v.y -= pos.y;
            v.z -= pos.z;
            guNormalize(&v.x, &v.y, &v.z);
            pos.x = pos.x + v.x * 50.0f;
            pos.y = pos.y + v.y * 50.0f;
            pos.z = pos.z + v.z * 50.0f;
            spawnPuff(&pos, 2.0f, 0.5f, 0x74, 0, 0x20);
        }
        if (kind != 10) {
            if (kind == 3) {
                col.r = 200;
                col.g = 255;
                col.b = 0;
            } else {
                col.r = col.g = col.b = 100;
            }
            for (i = 0; i < 4; i++) {
                spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(i * 30, i * 25), TV(600, 500), 5);
            }
        }
    } else if (kind == 10) {
        spawnEffectParticles(&pos, size, 0);
        col.r = col.g = col.b = 200;
        spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
        spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
    } else {
        if (kind == 1) {
            spawnEffectParticles(&pos, size, 0);
        } else if (kind == 0) {
            spawnEffectParticles(&pos, size, 0);
        } else if (kind == 12) {
            spawnEffectParticles(&pos, size, 3);
        }
        col.r = col.g = col.b = 200;
        spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
        spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(30, 25), TV(300, 250), 4);
        col.r = col.g = col.b = 100;
        for (i = 0; i < 4; i++) {
            spawnParticle(0x23, 0x23, &pos, &col, 100, size, TV(i * 30, i * 25), TV(600, 500), 5);
        }
    }
    if (size > 500) {
        n = randomNext() % 10 + 3;
        if (n > puffPoolCount) {
            n = puffPoolCount;
        }
        for (i = 0; i < n; i++) {
            if (guRandom() % 10 > 8) {
                if (obj->type == 1) {
                    spawnPuff(&pos, -1.0f, (s16) (size / 40), size / 10, 10, 2);
                } else {
                    spawnPuff(&pos, -1.0f, 5.0f, size / 4, 10, 2);
                }
            } else {
                if (obj->type == 1) {
                    spawnPuff(&pos, -1.0f, (s16) (size / 40), size / 10, 10, 1);
                } else {
                    spawnPuff(&pos, -1.0f, 10.0f, size, 10, 1);
                }
            }
        }
    }
    if (blastRange != 0) {
        blastNearbyActors(obj, blastRange);
    }
}

