#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } V3s;
typedef struct {
    V3s p0; V3s p1;
    s8 fC, fD, fE, fF;
    s32 f10; s32 f14; s32 f18;
    s8 f1C; u8 f1D; u8 f1E; u8 f1F;
    s16 f20, f22, f24;
    s8 f26, f27, f28, f29;
    s16 f2A;
} Slot;
typedef struct { u16 id; V3s a; V3s b; } Src;
extern s32 slotPoolCount;
extern Slot *slotPool;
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

/* Claims collision slots for a source (box or point) and returns the index of the first one, or -1 if the pool is full. kind 5/6 makes a wall pair, 0xD a grid of cells, anything else a single point. */
s16 addCollisionSlots(Src *src, s16 groupId, s16 attr1, s16 attr2, u16 attr3, s16 kind, s16 height) {
    s16 aIndex;
    s16 bIndex;
    Slot *slotA;
    Slot *slotB;
    Src *boxSrc = NULL;
    Src *ptSrc = NULL;
    s32 cellsX;
    s32 cellsZ;
    s16 isFirst;
    s32 ix;
    s32 iz;
    s16 cellX;
    s16 cellZ;

    slotA = getFree(&aIndex);
    if (slotA == NULL) {
        return -1;
    }
    switch (kind) {
    case 5:
    case 6:
    case 0xD:
        boxSrc = src;
        break;
    default:
        ptSrc = src;
        break;
    }
    if (kind == 5 || kind == 6) {
        s32 srcId;
        s32 srcId2;

        slotA->f1D = 5;
        slotA->p0.x = boxSrc->a.x;
        slotA->p0.z = boxSrc->a.z;
        slotA->p1.x = boxSrc->b.x;
        slotA->p1.z = boxSrc->b.z;
        if (kind == 5) {
            slotA->p0.y = boxSrc->a.y;
            slotA->p1.y = boxSrc->b.y;
        } else {
            slotA->p0.y = boxSrc->b.y;
            slotA->p1.y = boxSrc->a.y;
        }
        srcId = boxSrc->id;
        slotA->f14 = groupId + 1;
        slotA->f20 = 0;
        slotA->f22 = 0;
        slotA->f26 = 1;
        slotA->f1C = 1;
        slotA->f27 = 2;
        slotA->fC = attr1;
        slotA->fD = attr2;
        slotA->fE = attr3;
        slotA->f24 = 0xFF;
        slotA->f28 = 1;
        slotA->f29 = 1;
        slotA->f18 = srcId;
        slotA->f10 = getFrameCount();
        slotB = getFree(&bIndex);
        if (slotB == NULL) {
            slotA->f29 = 0;
            return -1;
        }
        slotA->f1E = bIndex;
        slotB->f1D = 5;
        slotB->p0 = slotA->p0;
        slotB->p0.y -= 10;
        slotB->p1 = slotA->p1;
        slotB->p1.y -= 10;
        srcId2 = boxSrc->id;
        slotB->f14 = groupId;
        slotB->f28 = -1;
        slotB->f24 = 0xFF;
        slotB->f20 = 0x14;
        slotB->f22 = 0;
        slotB->f26 = 0;
        slotB->f1C = 1;
        slotB->f27 = 1;
        slotB->fC = attr1;
        slotB->fD = attr2;
        slotB->fE = attr3;
        slotB->f29 = 1;
        slotB->f18 = srcId2;
        slotB->f10 = getFrameCount();
    } else if (kind == 0xD) {
        cellsX = ((boxSrc->b.x - boxSrc->a.x >= 0) ? (boxSrc->b.x - boxSrc->a.x) / 6400 : (boxSrc->a.x - boxSrc->b.x) / 6400);
        cellsZ = ((boxSrc->b.z - boxSrc->a.z >= 0) ? (boxSrc->b.z - boxSrc->a.z) / 6400 : (boxSrc->a.z - boxSrc->b.z) / 6400);
        isFirst = 1;
        cellsX++;
        cellsZ++;
        if (cellsZ <= 0) {
            cellsZ = 1;
        }
        cellX = boxSrc->a.x;
        for (ix = 0; ix < cellsX; ix++) {
            cellZ = boxSrc->a.z;
            for (iz = 0; iz < cellsZ; iz++) {
                s32 srcId;
                slotB = slotA;
                if (!isFirst) {
                    slotA = getFree(&aIndex);
                    if (slotA == NULL) {
                        return -1;
                    }
                } else {
                    isFirst = 0;
                }
                slotB->f1E = (s32) slotA;
                slotA->f1D = 0xD;
                slotA->p0.x = cellX;
                slotA->p0.z = cellZ;
                slotA->p1.x = cellX + 6400;
                slotA->p1.z = cellZ + 6400;
                cellZ += 6400;
                slotA->p0.y = boxSrc->a.y;
                slotA->p1.y = boxSrc->b.y;
                srcId = boxSrc->id;
                slotA->f14 = groupId;
                slotA->f20 = 0;
                slotA->f22 = 0;
                slotA->f26 = 0;
                slotA->f1C = 1;
                slotA->f27 = 1;
                slotA->fC = attr1;
                slotA->fD = attr2;
                slotA->fE = attr3;
                slotA->f24 = 0;
                slotA->f28 = 1;
                slotA->f29 = 1;
                slotA->f18 = srcId;
                slotA->f10 = getFrameCount();
            }
            cellX += 6400;
        }
    } else {
        slotA->f1D = 2;
        if (kind != 7) {
            slotA->p0.x = ptSrc->a.x;
            slotA->p0.y = ptSrc->a.y;
            slotA->p0.z = ptSrc->a.z;
        } else {
            slotA->p0.x = ptSrc->a.x;
            slotA->p0.y = ptSrc->a.y;
            slotA->p0.z = ptSrc->a.z;
            slotA->p0.y += height / 2;
        }
        slotA->f14 = groupId;
        slotA->fC = attr1;
        slotA->fD = attr2;
        slotA->fE = attr3;
        slotA->f29 = 1;
        slotA->f1E = kind;
        slotA->f24 = height;
        slotA->f10 = getFrameCount();
    }
    return aIndex;
}
