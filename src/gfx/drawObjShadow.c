#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, flag, s, t; u8 r, g, b, a; } Vertex;
typedef struct { u32 w0, w1; } Cmd;
typedef struct { s16 x, y, z; } Pos;
typedef struct { u8 pad0[0x1C]; f32 height; } Body;
typedef struct { u8 pad0[0x18]; Pos feet[5]; u8 pad36[0xC]; s16 ground; u8 pad44[0x19]; u8 alpha; u8 pad5E[0xB6A]; Body *body; } Obj;
extern Vertex *shadowVertCursor;
extern Vertex D_800BA8B0[];
extern u8 shadowDisplayCmdsAlt[];
extern u8 shadowDisplayCmds[];
s32 floorHeightAt(s32, s32, s32);
u8 isDrawEnabled(void);
void func_80076B40(void *, s32);
#define PKT(a, b) { Cmd *p = g++; p->w0 = (a); p->w1 = (u32) (b); }

static inline s16 groundAt(Obj *o, s16 x, s16 z) {
    f32 h = o->body->height;
    s16 g = o->ground;
    s16 r;

    if (h - g > 85.0f) {
        r = floorHeightAt(x, z, h);
    } else {
        r = g;
    }
    r += 3;
    return r;
}

/* Emits a ground shadow quad centred on the object's feet, using the shadow texture (two variants). */
void drawObjShadow(Cmd **displayList, Obj *obj) {
    Cmd *g = *displayList;
    Vertex *v = shadowVertCursor;
    f32 sumX;
    f32 sumZ;
    u16 i;
    s16 x;
    s16 z;
    s16 y;

    sumX = sumZ = 0.0f;
    for (i = 0; i < 5; i++) {
        sumX += obj->feet[i].x;
        sumZ += obj->feet[i].z;
    }
    sumX *= 0.2;
    sumZ *= 0.2;
    x = sumX;
    z = sumZ;
    y = groundAt(obj, x, z);
    v->x = x - 25; v->y = y; v->z = z - 25; v++;
    v->x = x + 25; v->y = y; v->z = z - 25; v++;
    v->x = x - 25; v->y = y; v->z = z + 25; v++;
    v->x = x + 25; v->y = y; v->z = z + 25; v++;
    func_80076B40(shadowVertCursor, 0x40);
    PKT(0xBC002006, shadowVertCursor);
    PKT(0xFA000000, obj->alpha);
    if (isDrawEnabled()) {
        PKT(0x06000000, shadowDisplayCmdsAlt);
    } else {
        PKT(0x06000000, shadowDisplayCmds);
    }
    shadowVertCursor = (v < D_800BA8B0) ? v : D_800BA8B0 - 0xF0;
    *displayList = g;
}

