#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
extern u8 D_80089430;
extern Gfx D_80089438[];
extern Gfx D_80089488[];
extern Entry D_80095EE8[];
extern s16 D_80095F58;
extern u8 *D_800B9930;
u8 func_800025F0(Obj *, s32);
u8 func_80003B2C(Obj *);
void func_80063480(s16);
void func_80063764(s16);
void func_80063928(s16, s16 *, s16 *);
void func_80063858(s16, s32, Size **);
void func_80044D98(Entry *, Box *);
void func_800449A8(Gfx **, s16, Box *, s32 *);

void func_80045434(Gfx **arg0) {
    Box box;
    s32 last;
    Gfx *gfx;
    s16 i;
    Entry *e;
    Box *b;

    gfx = *arg0;
    last = -1;
    D_80089430 ^= 1;
    { Gfx *g = gfx++; g->w0 = 0x06000000; g->w1 = (u32)D_80089438; }
    *arg0 = gfx;
    e = D_80095EE8;
    for (i = 0; i < D_80095F58; i++, e++) {
        if (e->frame < 6) {
            box.id = e->frame + 0x2D;
            e->frame++;
            func_80063480(box.id);
            func_80063764(box.id);
            func_80063928(box.id, &box.ox, &box.oy);
            func_80063858(box.id, 0, &box.size);
            box.cx = box.ox;
            box.w = box.size->w - box.cx;
            box.cy = box.oy;
            box.h = box.size->h - box.cy;
            b = &box;
            if (e->flags & 8) {
                if (e->obj->state < 2 && !func_800025F0(e->obj, 0x20) && func_80003B2C(e->obj)) {
                    func_80044D98(e, b);
                    func_800449A8(arg0, i + 0x32, b, &last);
                }
            } else if (D_800B9930[e->room]) {
                box.x0 = box.x1 = e->x;
                box.y0 = box.y1 = e->y;
                box.z0 = box.z1 = e->z;
                box.y0 -= box.cy;
                box.y1 += box.h;
                if (e->flags & 1) {
                    box.x0 -= box.cx;
                    box.x1 += box.w;
                } else {
                    box.z0 -= box.cx;
                    box.z1 += box.w;
                }
                func_800449A8(arg0, i + 0x32, &box, &last);
            }
        }
    }
    gfx = *arg0;
    { Gfx *g = gfx++; g->w0 = 0x06000000; g->w1 = (u32)D_80089488; }
    *arg0 = gfx;
}

