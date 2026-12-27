#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } V3s;
typedef struct {
    V3s p0; V3s p1;
    s8 fC, fD, fE, fF;
    s32 f10; s32 f14; void *f18;
    s8 f1C; u8 f1D; u8 f1E; u8 f1F;
    s16 f20, f22, f24;
    s8 f26, f27, f28, f29;
    s16 f2A;
} Slot;
typedef struct { s16 id; V3s a; V3s b; } Src;
extern s32 slotPoolCount;
extern Slot *slotPool;
extern s32 *wallSlotList;
extern s8 wallSlotCount;
s32 getFrameCount(void);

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

/* Claims two collision slots for a wall from src->a to src->b: the wall itself,
 * and a companion slot 10 units lower. Returns the wall's slot index, or -1 if
 * the pool is full. */
s16 addWallPair(Src *src, s16 groupId, s16 attr1, s16 attr2, u16 attr3, u16 solid) {
    s16 wallIdx;
    s16 compIdx;
    Slot *wall;
    Slot *comp;

    wall = getFree(&wallIdx);
    wall->f29 = 1;
    comp = getFree(&compIdx);
    if (wall == NULL) {
        return -1;
    }
    if (comp == NULL) {
        wall->f29 = 0;
        return -1;
    }
    wallSlotList[wallSlotCount++] = wall - slotPool;
    wall->f1D = 1;
    wall->p0.x = src->a.x;
    wall->p1.x = src->b.x;
    wall->p0.y = src->a.y;
    wall->p1.y = src->b.y;
    wall->p0.z = src->a.z;
    wall->p1.z = src->b.z;
    wall->f14 = groupId + 1;
    wall->f20 = 0;
    wall->f22 = 0;
    wall->f26 = 1;
    wall->f1C = solid;
    wall->f27 = 1;
    wall->fC = attr1;
    wall->fD = attr2;
    wall->fE = attr3;
    wall->f24 = 0;
    wall->f28 = 1;
    wall->f29 = 1;
    wall->f10 = getFrameCount();
    wall->f1E = compIdx;
    comp->f1D = 1;
    comp->p0 = wall->p0;
    comp->p0.y -= 10;
    comp->p1 = wall->p1;
    comp->p1.y -= 10;
    comp->f28 = -1;
    comp->f14 = groupId;
    comp->f24 = 0;
    comp->f20 = 0x14;
    comp->f22 = 0;
    comp->f26 = 0;
    comp->f1C = solid;
    if (solid != 0) {
        comp->f27 = 1;
    } else {
        comp->f27 = 2;
    }
    comp->fC = attr1;
    comp->fD = attr2;
    comp->fE = attr3;
    comp->f29 = 1;
    comp->f10 = getFrameCount();
    return wallIdx;
}

