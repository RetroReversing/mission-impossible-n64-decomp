#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vert;
typedef struct { s32 m[16]; } MtxL;
typedef struct { u8 b[0x10]; } Light;
typedef struct { Light l[2]; } LookAt;
typedef struct { s32 x1, y1, x2, y2; } Hilite;
typedef struct {
    MtxL mtx[2];
    s16 x, y, z;
    s16 pad86;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 yaw;
    f32 rx;
    f32 ry;
    f32 size;
    s32 life;
    s32 time;
    u16 x0, y0, x1, y1, x2, y2;
    u16 padB8, padBA;
    s16 tex;
    s8 dx;
    s8 dy;
    s8 padC0;
    s8 tick;
    s8 alive;
    u8 step;
    u16 padC4;
    u16 flags;
} Part;
f32 func_800671E0(f32);
f32 func_800672E0(f32);
f32 func_80067D04(f32);
s32 func_8006C364(void);
void guTranslateF(void *, f32, f32, f32);
s16 func_80033A14(s16, s16);
void func_80067D7C(void *, f32);
void guMtxCatF(void *, void *, void *);
void guMtxF2L(void *, void *);
void guMtxIdentF(void *);
void osWritebackDCache(void *, s32);
void func_8002A904(void *, LookAt *, Hilite *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u32 D_80087CC8[];
extern u32 D_80087CE8[];
extern MtxL D_80093B00[];
extern LookAt D_80093B80[];
extern Hilite D_80093BC0[];
extern s8 D_80093AE4;
extern u8 D_80093AE5;
extern Vert *D_80093AF0;
extern s32 D_80093AF4;

static inline void lookAtHilite(MtxL *m, LookAt *l, Hilite *hl, f32 xEye, f32 yEye, f32 zEye, f32 xAt, f32 yAt, f32 zAt, f32 xUp, f32 yUp, f32 zUp, f32 xl1, f32 yl1, f32 zl1, f32 xl2, f32 yl2, f32 zl2, s32 w, s32 h) {
    f32 mf[4][4];

    func_8002A904(mf, l, hl, xEye, yEye, zEye, xAt, yAt, zAt, xUp, yUp, zUp, xl1, yl1, zl1, xl2, yl2, zl2, w, h);
    guMtxF2L(mf, m);
}

static inline void rotate(f32 m[4][4], f32 a, f32 b) {
    f32 sa, ca, sb, cb;

    sa = func_800672E0(a);
    ca = func_800671E0(a);
    sb = func_800672E0(b);
    cb = func_800671E0(b);
    guMtxIdentF(m);
    m[0][0] = cb;
    m[0][1] = sb;
    m[0][2] = 0.0f;
    m[1][0] = -ca * sb;
    m[1][1] = ca * cb;
    m[1][2] = sa;
    m[2][0] = sa * sb;
    m[2][1] = -sa * cb;
    m[2][2] = ca;
}

void func_8002AF68(Cmd **arg0, Part *arg1) {
    f32 tmp[4][4];
    f32 yaw[4][4];
    f32 rot[4][4];
    f32 pos[4][4];
    f32 m[4][4];
    Cmd *g = *arg0;
    Vert *start = &D_80093AF0[D_80093AF4];
    Vert *v;
    s32 t;
    u16 *c;
    s16 size;
    s16 neg;
    s16 dx;
    s16 dy;
    f32 a, b;

    lookAtHilite(&D_80093B00[D_80093AE5], &D_80093B80[D_80093AE5], &D_80093BC0[D_80093AE5], 0, 0, 1.0f, 0, 0, 0, 0, 1.0f, 0, 0, 0, 1.0f, 0, 0, 1.0f, 0x20, 0x20);
    { Cmd *p = g++; p->w0 = 0xBC003806; p->w1 = (u32) &D_80093B80[D_80093AE5]; }
    { Cmd *p = g++; p->w0 = 0x03840010; p->w1 = (u32) &D_80093B80[D_80093AE5]; }
    { Cmd *p = g++; p->w0 = 0x03820010; p->w1 = (u32) ((u8 *) &D_80093B80[D_80093AE5] + 0x10); }
    { Cmd *p = g++; p->w0 = 0xF2000000 | ((D_80093BC0 + D_80093AE5)->x1 & 0xFFF) << 12 | ((D_80093BC0 + D_80093AE5)->y1 & 0xFFF); p->w1 = (((D_80093BC0 + D_80093AE5)->x1 + 0x7C) & 0xFFF) << 12 | (((D_80093BC0 + D_80093AE5)->y1 + 0x7C) & 0xFFF); }
    D_80093AE4 = 1;
    { Cmd *p = g++; p->w0 = 0x06000000; p->w1 = (u32) D_80087CE8; }
    { Cmd *p = g++; p->w0 = 0x06000000; p->w1 = (u32) D_80087CC8; }
    t = arg1->tick;
    arg1->tick += arg1->step;
    dx = arg1->vx * t;
    dy = arg1->vz * t * (arg1->vy - t * 0.5);
    c = (u16 *) &arg1->x0;
    v = start;
    size = arg1->size;
    neg = -size;
    { Vert *w = start;
    w->x = *c++ + neg; w->y = *c++ + neg; w->z = 0; w->r = 0x7F; w->g = 0; w->b = 0; w++; D_80093AF4++;
    w->x = size + *c++; w->y = *c++ + neg; w->z = 0; w->r = 0x7F; w->g = 0; w->b = 0; w++; D_80093AF4++;
    w->x = *c++ + neg; w->y = size + *c++; w->z = 0; w->r = 0x7F; w->g = 0; w->b = 0; w++; D_80093AF4++;
    }
    a = arg1->rx * 3.14159265358979323846 / 180.0;
    b = arg1->ry * 3.14159265358979323846 / 180.0;
    rotate(rot, a, b);
    arg1->rx = func_80067D04(arg1->rx + arg1->dx);
    arg1->ry = func_80067D04(arg1->ry + arg1->dy);
    guTranslateF(m, dx, dy, 0.0f);
    guTranslateF(pos, arg1->x, arg1->y, arg1->z);
    func_80067D7C(yaw, arg1->yaw);
    guMtxCatF(m, yaw, tmp);
    guMtxCatF(rot, tmp, m);
    guMtxCatF(m, pos, tmp);
    guMtxF2L(tmp, &arg1->mtx[D_80093AE5]);
    osWritebackDCache(&arg1->mtx[D_80093AE5], 0x40);
    { Cmd *p = g++; p->w0 = 0x01040040; p->w1 = (u32) &arg1->mtx[D_80093AE5] - 0x80000000; }
    { Cmd *p = g++; p->w0 = 0x0400103F; p->w1 = (u32) v; }
    { Cmd *p = g++; p->w0 = 0xBF000000; p->w1 = 0x204; }
    { Cmd *p = g++; p->w0 = 0xBD000000; p->w1 = 0; }
    if (arg1->life > 0) {
        arg1->life -= func_8006C364() - arg1->time;
    }
    if (dy < 0) {
        arg1->step++;
    }
    if (func_80033A14(arg1->x, arg1->z) > dy + arg1->y || arg1->life == 0) {
        arg1->alive = 0;
    }
    osWritebackDCache(v, 0x30);
    { Cmd *p = g++; p->w0 = 0xB6000000; p->w1 = 0x60000; }
    *arg0 = g;
}

