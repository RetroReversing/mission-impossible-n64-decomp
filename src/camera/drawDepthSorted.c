#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { struct { u32 w0; u32 w1; } words; } PGfx;
typedef struct { u8 p0[0x12]; u8 type; } PObj;
typedef struct { PObj *obj; f32 z; u16 kind; } PEnt;
s32 shellSort(void *, s32, s32, void *);
s32 compareDepthZ();
void drawAnimatedObj(PGfx **, PObj *);
void drawModelObj(PGfx **, PObj *);
void appendObjDisplayList(PGfx **, PObj *);
void drawSplitModel(PGfx **, PObj *);
void drawRadarBlipAnim(PGfx **, PObj *);
void drawSlotQuads(PGfx **, PObj *);
void drawPartByFlags(PGfx **, PObj *);
extern PEnt depthSortList[];
extern u32 depthSortCount;
extern u16 lastDepthKind;

/* Sorts the depth list by z, then draws each entry according to its kind. */
void drawDepthSorted(PGfx **gfx) {
    u16 i;
    PEnt *e = depthSortList;
    if (depthSortCount != 0) {
        shellSort(depthSortList, depthSortCount, 0xC, compareDepthZ);
        { PGfx *_g = (*gfx)++; _g->words.w0 = 0xB7000000; _g->words.w1 = 0x1000; }
        lastDepthKind = 0xFFFF;
        for (i = 0; i < depthSortCount; i++, e++) {
            switch (e->kind) {
            case 0:
                switch (e->obj->type) {
                case 0: drawAnimatedObj(gfx, e->obj); break;
                case 1: drawModelObj(gfx, e->obj); break;
                case 2: appendObjDisplayList(gfx, e->obj); break;
                }
                break;
            case 1: drawSplitModel(gfx, e->obj); break;
            case 2: drawRadarBlipAnim(gfx, e->obj); break;
            case 3: drawSlotQuads(gfx, e->obj); break;
            case 4: drawPartByFlags(gfx, e->obj); break;
            }
            lastDepthKind = e->kind;
        }
    }
}

