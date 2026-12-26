#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
extern u8 D_80089430;
extern u8 D_80089438[];
extern u8 D_80089488[];
extern s16 D_80095EE0;
extern Entry D_80095BC0[];
extern u8 *D_800B9930;
void func_80063480(s32);
void func_80063764(s32);
void func_80063928(s32, s16 *, s16 *);
void func_80063858(s32, s32, Size **);
u8 func_800025F0(void *, s32);
u8 func_80003B2C(void *);
void func_80044D98(Entry *, Box *);
void func_800449A8(Gfx **, s16, Box *, s32 *);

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

void func_8004518C(Gfx **arg0) {
    Box box;
    s32 last;
    s16 i;
    Entry *e;
    Box *b;
    Gfx *gfx;

    gfx = *arg0;
    last = -1;
    D_80089430 ^= 1;
    { Gfx *g = gfx++; g->w0 = 0x06000000; g->w1 = (u32)D_80089438; }
    *arg0 = gfx;
    e = D_80095BC0;
    for (i = 0; i < D_80095EE0; i++, e++) {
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
        func_80063480(box.id);
        func_80063764(box.id);
        func_80063928(box.id, &box.ox, &box.oy);
        func_80063858(box.id, 0, &box.size);
        box.cx = box.ox;
        box.w = box.size->w - box.cx;
        box.cy = box.oy;
        box.h = box.size->h - box.cy;
        box.cx >>= 1;
        box.w >>= 1;
        box.cy >>= 1;
        box.h >>= 1;
        if (e->flags & 8) {
            if (*((u8 *)e->obj + 0x12) == 1 && !func_800025F0(e->obj, 0x20) && func_80003B2C(e->obj)) {
                func_80044D98(e, b);
                func_800449A8(arg0, i, b, &last);
            }
        } else if (D_800B9930[e->room]) {
            func_800450E8_in(e, &box);
            func_800449A8(arg0, i, &box, &last);
        }
    }
    gfx = *arg0;
    { Gfx *g = gfx++; g->w0 = 0x06000000; g->w1 = (u32)D_80089488; }
    *arg0 = gfx;
}

