#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { char pad[0x12]; u8 type; } DObj;
typedef struct { DObj *obj; f32 dist; s32 unk8; } DEnt;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern void drawAnimatedObj(Gfx **, DObj *);
extern void drawModelObj(Gfx **, DObj *);
extern void appendObjDisplayList(Gfx **, DObj *);
extern void shellSort(void *, u32, s32, void *);
extern DEnt depthEntries[];
extern u32 depthEntryCount;
extern u16 lastDepthKind;
extern s32 compareSortDepth(void *, void *);
/* Sorts the depth entry list and draws each object, dispatching on its draw type (0 animated, 1 model, 2 display list). */ void drawSortedObjs(Gfx **gfxPtr) {
    u16 idx; DEnt *entry = depthEntries;
    if (depthEntryCount != 0) {
        shellSort(depthEntries, depthEntryCount, 0xC, compareSortDepth);
        { Gfx *_g = (*gfxPtr)++; _g->words.w0 = 0xB7000000; _g->words.w1 = 0x1000; }
        lastDepthKind = 0xFFFF;
        for (idx = 0; idx < depthEntryCount; idx++, entry++) { switch (entry->obj->type) { case 0: drawAnimatedObj(gfxPtr, entry->obj); break; case 1: drawModelObj(gfxPtr, entry->obj); break; case 2: appendObjDisplayList(gfxPtr, entry->obj); break; } }
    }
}

