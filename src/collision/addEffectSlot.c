#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } V3s;
typedef struct {
    V3s p0; V3s p1;
    u8 fC, fD, fE, fF;
    s32 f10; s32 f14; void *f18;
    s8 f1C; u8 f1D; u8 f1E; u8 f1F;
    union { struct { s16 f20, f22; } h; f32 f; } u;
    s16 f24;
    s8 f26, f27, f28, f29;
    s16 f2A;
} Slot;
typedef struct { u16 id; V3s a; V3s b; } Src;
typedef struct { char pad[0x18]; f32 x, y, z; } Obj;
extern s32 slotPoolCount;
extern Slot *slotPool;
extern s32 osTvType;
s32 getFrameCount(void);
s32 randomNext(void);
void spawnPuff(V3s *, f32, f32, s16, u16, s32);
void *spawnParticle(s16, s16, V3s *, void *, s16, f32, u16, u16, s8);

static inline Slot *getFree(s16 *out) {
    s32 i;

    for (i = 0; i < slotPoolCount; i++) {
        if (slotPool[i].f29 == 0 || slotPool[i].f1D == 0x28) {
            break;
        }
    }
    if (i == slotPoolCount) {
        return NULL;
    }
    *out = i;
    return &slotPool[i];
}

s16 addEffectSlot(Src *src, s16 param1, s16 param2, s16 param3, s16 param4, s16 kind) {
    s16 slotIndex;
    Slot *slot;

    slot = getFree(&slotIndex);
    if (kind == 0x32) {
        V3s pos;
        s32 n;
        s32 i;

        pos.x = ((Obj *) src)->x;
        pos.y = ((Obj *) src)->y;
        pos.z = ((Obj *) src)->z;
        n = randomNext() % 10 + 3;
        if (n > 10) {
            n = 10;
        }
        for (i = 0; i < n; i++) {
            spawnPuff(&pos, -1.0f, (s16) (param1 / 40), param1 / 10, 10, 0x80);
        }
        return -1;
    }
    if (slot == NULL) {
        return -1;
    }
    slot->f1D = kind;
    slot->f29 = 1;
    if (kind == 0x1E) {
        slot->f14 = param1;
        slot->f18 = src;
        return slotIndex;
    }
    slot->p0.x = src->a.x;
    slot->p1.x = src->b.x;
    slot->p0.y = src->a.y;
    slot->p1.y = src->b.y;
    slot->p0.z = src->a.z;
    slot->p1.z = src->b.z;
    slot->f14 = param1;
    slot->u.h.f20 = 0;
    slot->u.h.f22 = 0;
    slot->f26 = 1;
    slot->f1C = 0;
    if (kind == 0x28) {
        slot->f24 = 1; slot->fC = 0xFF; slot->fD = 0; slot->fE = 0; slot->f27 = param2; slot->f28 = param3; if (param4) { slot->f26 = 0; } else { slot->f26 = 0; } slot->f24 = 2;
    } else if (kind == 0x21) {
        slot->f24 = 1; slot->fC = 0xFF; slot->fD = 0; slot->fE = 0; slot->f27 = param2; slot->f28 = param3; if (param4) { slot->f26 = 0; } else { slot->f26 = 0; } slot->f24 = 2;
    } else if (kind == 0x2D || kind == 0x1F) {
        slot->f24 = 1; slot->fC = 0xFF; slot->fD = 0xFF; slot->fE = 0xFF; slot->f27 = param2; slot->f28 = param3; if (param4) { slot->f26 = 0; } else { slot->f26 = 0; } slot->f24 = 2;
    } else if (kind == 0x20) {
        slot->f24 = 1; slot->fC = 7; slot->fD = 0x29; slot->fE = 0xF9; slot->f27 = param2; slot->f28 = param3; if (param4) { slot->f26 = 0; } else { slot->f26 = 0; } slot->f24 = 2;
    } else if (kind == 0x23) {
        slot->f24 = 1; slot->fC = 0xDB; slot->fD = 0xDB; slot->fE = 0; slot->f27 = param2; slot->f28 = param3; if (param4) { slot->f26 = 0; } else { slot->f26 = 0; } slot->f24 = 2;
    } else if (kind == 0x22) {
        slot->f24 = 1; slot->fC = 0; slot->fD = 0xFF; slot->fE = 0xFF; slot->f27 = param2; slot->f28 = param3; if (param4) { slot->f26 = 0; } else { slot->f26 = 0; } slot->f24 = 2;
    } else if (kind == 0xF || kind == 0x14) {
        slot->f24 = 1; slot->fC = 0xFF; slot->fD = 0; slot->fE = 0; slot->f27 = param3; slot->f28 = param3; slot->f26 = param4 - 1;
    } else {
        slot->f24 = 0; slot->fC = 0; slot->fD = 0; slot->fE = 0; slot->f27 = param3; slot->f28 = 1;
    }
    slot->f10 = getFrameCount();
    if (kind == 0xA || kind == 0xB) {
        s16 pairIndex;
        Slot *pair;

        slot->f1D = 0xA;
        pair = getFree(&pairIndex);
        if (pair == NULL) {
            slot->f29 = 0;
            return -1;
        }
        slot->f1E = pairIndex;
        pair->f1D = 0xA;
        pair->p0 = slot->p0;
        pair->p1 = slot->p1;
        if (slot->p0.x == slot->p1.x) {
            pair->p0.x -= 10;
            pair->p1.x -= 10;
        } else {
            pair->p0.z -= 10;
            pair->p1.z -= 10;
        }
        pair->f14 = param2;
        pair->f28 = -1;
        pair->f24 = 0;
        pair->u.h.f20 = 0;
        pair->u.h.f22 = 0;
        pair->f26 = 0;
        pair->f1C = 0;
        pair->f27 = param4;
        pair->fC = 0;
        pair->fD = 0;
        pair->fE = 0;
        pair->f29 = 1;
        pair->f10 = getFrameCount();
    }
    if (kind == 0x14) {
        V3s v;
        f32 *step = &slot->u.f;

        if (param2 == -2) {
            slot->f26 = slot->p1.x;
            slot->f1C = 0;
            slot->u.f = 0.0f;
            v = slot->p0;
            v.y = slot->p0.y + ((slot->p0.y - slot->p1.y >= 0) ? (slot->p0.y - slot->p1.y) / 2 : (slot->p1.y - slot->p0.y) / 2);
            v.z += 0x32;
            slot->f18 = NULL;
        } else {
            s32 k;
            slot->f26 = slot->p1.x;
            slot->f1C = 0;
            k = param3;
            *step = (f32)(slot->p1.x - slot->p0.x) / (f32)(osTvType ? k * 6 : k * 5);
            v = slot->p0;
            v.y = (slot->p0.y + slot->p1.y) / 2;
            v.z += 5;
            slot->f18 = spawnParticle(0xDF, 0xEC, &v, NULL, 0xFF, 200.0f, 0, 32000, 10);
        }
    }
    return slotIndex;
}
