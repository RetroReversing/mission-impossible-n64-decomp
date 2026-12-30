#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x12]; u8 state; u8 pad13; u16 flags; } Obj;
typedef struct { s16 x; s16 y; s16 z; u8 pad6[2]; Obj *obj; s16 room; u8 flags; s8 frame; } Entry;
typedef struct { u16 w; u16 h; } Size;
typedef struct {
    s16 id;
    s16 x0; s16 y0; s16 z0;
    s16 x1; s16 y1; s16 z1;
    Size *size;
    s16 w; s16 h; s16 d;
    s16 cx; s16 cy; s16 cz;
    s16 ox; s16 oy;
} Box;
typedef struct { u32 w0; u32 w1; } Gfx;
extern u8 boxVtxFlip;
extern Gfx boxDlStart[];
extern Gfx boxDlEnd[];
extern Entry shotFlashRing[];
extern s16 boxEntryCount;
extern u8 *roomVisible;
u8 objHasFlags(Obj *, s32);
u8 objHasStatusBit1(Obj *);
void radarLoadBlip(s16);
void radarCenterBlip(s16);
void radarGetBlipPos(s16, s16 *, s16 *);
void radarGetBlipEntry(s16, s32, Size **);
void setEntryBounds(Entry *, Box *);
void drawBoxQuad(Gfx **, s16, Box *, s32 *);

/* Draws the box outline for each active entry (up to six animation frames each), bracketed
 * by the fixed display lists boxDlStart and boxDlEnd. Entries with flags & 8 are drawn only
 * while their object is idle and visible; others are drawn when their room is visible. */
void drawEntryBoxGroup(Gfx **gfxp) {
    Box box;
    s32 lastState;
    Gfx *dl;
    s16 index;
    Entry *entry;
    Box *bounds;

    dl = *gfxp;
    lastState = -1;
    boxVtxFlip ^= 1;
    { Gfx *g = dl++; g->w0 = 0x06000000; g->w1 = (u32) boxDlStart; }
    *gfxp = dl;
    entry = shotFlashRing;
    for (index = 0; index < boxEntryCount; index++, entry++) {
        if (entry->frame < 6) {
            box.id = entry->frame + 0x2D;
            entry->frame++;
            radarLoadBlip(box.id);
            radarCenterBlip(box.id);
            radarGetBlipPos(box.id, &box.ox, &box.oy);
            radarGetBlipEntry(box.id, 0, &box.size);
            box.cx = box.ox;
            box.w = box.size->w - box.cx;
            box.cy = box.oy;
            box.h = box.size->h - box.cy;
            bounds = &box;
            if (entry->flags & 8) {
                if (entry->obj->state < 2 && !objHasFlags(entry->obj, 0x20) && objHasStatusBit1(entry->obj)) {
                    setEntryBounds(entry, bounds);
                    drawBoxQuad(gfxp, index + 0x32, bounds, &lastState);
                }
            } else if (roomVisible[entry->room]) {
                box.x0 = box.x1 = entry->x;
                box.y0 = box.y1 = entry->y;
                box.z0 = box.z1 = entry->z;
                box.y0 -= box.cy;
                box.y1 += box.h;
                if (entry->flags & 1) {
                    box.x0 -= box.cx;
                    box.x1 += box.w;
                } else {
                    box.z0 -= box.cx;
                    box.z1 += box.w;
                }
                drawBoxQuad(gfxp, index + 0x32, &box, &lastState);
            }
        }
    }
    dl = *gfxp;
    { Gfx *g = dl++; g->w0 = 0x06000000; g->w1 = (u32) boxDlEnd; }
    *gfxp = dl;
}

