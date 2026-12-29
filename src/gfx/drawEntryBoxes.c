#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; s16 z; u8 pad6[2]; void *obj; s16 room; u8 flags; u8 padF; } Entry;
typedef struct { s16 w; s16 h; } Size;
typedef struct { s16 v[3]; } Vec;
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
extern u8 boxDlStart[];
extern u8 boxDlEnd[];
extern s16 decalCount;
extern Entry decalRing[];
extern u8 *roomVisible;
void radarLoadBlip(s32);
void radarCenterBlip(s32);
void radarGetBlipPos(s32, s16 *, s16 *);
void radarGetBlipEntry(s32, s32, Size **);
u8 objHasFlags(void *, s32);
u8 objHasStatusBit1(void *);
void setEntryBounds(Entry *, Box *);
void drawBoxQuad(Gfx **, s16, Box *, s32 *);

/* Fills the box from an entry's position, extending it along its facing (flags bit 1 selects the X or Z axis) and out by the box's offsets. */
static inline void func_800450E8_in(Entry *arg0, Box *arg1) {
    arg1->x0 = arg1->x1 = arg0->x;
    arg1->y0 = arg1->y1 = arg0->y;
    arg1->z0 = arg1->z1 = arg0->z;
    arg1->y0 -= arg1->cy;
    arg1->y1 += arg1->h;
    if (arg0->flags & 1) {
        arg1->x0 -= arg1->cx;
        arg1->x1 += arg1->w;
    } else {
        arg1->z0 -= arg1->cx;
        arg1->z1 += arg1->w;
    }
}

/* Draws a bounding box for each active entry into the display list, between a start and an end command. The entry's kind sets the box size; flagged entries use their own bounds, the rest use their room's flag. */
void drawEntryBoxes(Gfx **dl) {
    Box box;
    s32 last;
    s16 i;
    Entry *e;
    Box *b;
    Gfx *gfx;

    gfx = *dl;
    last = -1;
    boxVtxFlip ^= 1;
    { Gfx *g = gfx++; g->w0 = 0x06000000; g->w1 = (u32)boxDlStart; }
    *dl = gfx;
    e = decalRing;
    for (i = 0; i < decalCount; i++, e++) {
        if (e->flags & 0x10) {
            box.id = 0x33;
        } else if (e->flags & 0x20) {
            box.id = 0x2C;
        } else if (e->flags & 4) {
            box.id = 0xB4;
        } else {
            break;
        }
        b = &box;
        radarLoadBlip(box.id);
        radarCenterBlip(box.id);
        radarGetBlipPos(box.id, &box.ox, &box.oy);
        radarGetBlipEntry(box.id, 0, &box.size);
        box.cx = box.ox;
        box.w = box.size->w - box.cx;
        box.cy = box.oy;
        box.h = box.size->h - box.cy;
        box.cx >>= 1;
        box.w >>= 1;
        box.cy >>= 1;
        box.h >>= 1;
        if (e->flags & 8) {
            if (*((u8 *)e->obj + 0x12) == 1 && !objHasFlags(e->obj, 0x20) && objHasStatusBit1(e->obj)) {
                setEntryBounds(e, b);
                drawBoxQuad(dl, i, b, &last);
            }
        } else if (roomVisible[e->room]) {
            func_800450E8_in(e, &box);
            drawBoxQuad(dl, i, &box, &last);
        }
    }
    gfx = *dl;
    { Gfx *g = gfx++; g->w0 = 0x06000000; g->w1 = (u32)boxDlEnd; }
    *dl = gfx;
}
