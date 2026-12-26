#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vert;
typedef struct { s32 m[16]; } MtxL;
typedef struct { s16 x, y, z; } SV3;
typedef struct { u8 r, g, b; } Trio;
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
    u16 x0, y0, x1, y1, x2, y2, x3, y3;
    s16 tex;
    s8 dx;
    s8 dy;
    s8 padC0;
    s8 tick;
    s8 alive;
    u8 step;
    s8 delay;
    u16 flags;
} Part;
f32 func_800671E0(f32);
f32 func_800672E0(f32);
f32 func_80067D04(f32);
s32 func_8006C364(void);
s32 guRandom(void);
void guTranslateF(void *, f32, f32, f32);
s32 func_80033A14(s32, s32);
s32 func_80033864(s32, s32, s32);
void func_80067D7C(void *, f32);
void guMtxCatF(void *, void *, void *);
void guMtxF2L(void *, void *);
void guMtxIdentF(void *);
void osWritebackDCache(void *, s32);
void func_80062AD8(void *, u16);
void *func_80030490(s16, s16, SV3 *, Trio *, s16, f32, u16, u16, s8);
void func_800306A4(Cmd **);
s8 func_8003A560(void);
void func_8003A56C(s32, SV3 *, SV3 *);
void func_8003A4D8(void *, s16);
extern s32 D_80000300;
extern Part *D_800862F0;
extern u32 D_80087B20[];
extern u32 D_80087B60[];
extern u32 D_80087BB0[];
extern u32 D_80087C00[];
extern u32 D_80087C70[];
extern s8 D_80093AE4;
extern u8 D_80093AE5;
extern Vert *D_80093AE8;
extern Vert *D_80093AEC;
extern Vert *D_80093AF0;
extern s32 D_80093AF4;
extern s32 D_80093AF8;
#define PKT(a, b) { Cmd *q = g++; q->w0 = (a); q->w1 = (u32) (b); }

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

void func_8002BE60(Cmd **arg0) {
    f32 tmp[4][4];
    f32 yaw[4][4];
    f32 rot[4][4];
    f32 pos[4][4];
    f32 m[4][4];
    SV3 lo;
    SV3 hi;
    SV3 at;
    Trio col;
    Cmd *g = *arg0;
    Part *p;
    Vert *v;
    Vert *start;
    s32 i;
    s32 t;
    s32 t1;
    s16 n;
    s16 h;
    s16 size;
    s16 neg;
    s16 dx;
    s16 dy;
    s16 dz;
    f32 a, b;

    D_80093AE4 = 0;
    if (D_80093AE5 != 0) {
        D_80093AF0 = D_80093AE8;
    } else {
        D_80093AF0 = D_80093AEC;
    }
    D_80093AF4 = 0;
    v = D_80093AF0;
    PKT(0xBC003806, v);
    for (i = 0, p = D_800862F0; i < D_80093AF8; i++, p++) {
        if (p->alive != 1) {
            continue;
        }
        if (p->delay > 0) {
            p->delay--;
            continue;
        }
        if ((p->flags & 4) || (p->flags & 0x20) || (p->flags & 0x40)) {
            func_80062AD8(p, 4);
        } else if ((p->flags & 0x80) || (p->flags & 0x200)) {
            t1 = p->tick;
            p->tick += p->step;
            dx = p->vx * t1;
            dy = p->vz * t1 * (p->vy - t1 * 0.5);
            dz = 0;
            guTranslateF(m, dx, dy, dz);
            guTranslateF(pos, p->x, p->y, p->z);
            func_80067D7C(yaw, p->yaw);
            guMtxCatF(m, yaw, rot);
            guMtxCatF(rot, pos, tmp);
            at.x = tmp[3][0];
            at.y = tmp[3][1];
            at.z = tmp[3][2];
            if (at.x < -22000 || at.x > 22000 || at.y < -22000 || at.y > 22000 || at.z < -22000 || at.z > 22000) {
                continue;
            }
            if (p->flags & 0x80) {
                col.r = guRandom() % 100 + 155;
                col.g = guRandom() % 100;
                col.b = guRandom() % 100;
                func_80030490(0x23, 0x23, &at, &col, 0xFF, 200.0f, 0, D_80000300 ? 120 : 100, 4);
            } else {
                col.r = guRandom() % 200 + 55;
                col.g = guRandom() % 200 + 55;
                col.b = guRandom() % 200 + 55;
                func_80030490(0x25, 0x25, &at, &col, 0xFF, 20.0f, 0, D_80000300 ? 120 : 100, 4);
            }
            h = func_80033A14(tmp[3][0], tmp[3][0]);
            if (dy + p->y < h) {
                for (n = 0; n < func_8003A560(); n++) {
                    func_8003A56C(n, &lo, &hi);
                    if (hi.y >= h && lo.x <= tmp[3][0] && hi.x >= tmp[3][0] && lo.z <= tmp[3][2] && hi.z >= tmp[3][2]) {
                        lo.x = tmp[3][0];
                        lo.y = h;
                        lo.z = tmp[3][2];
                        func_8003A4D8(&lo, 10);
                    }
                }
                p->alive = 0;
            }
        } else {
            if (D_80093AE4 != 3 || D_80093AE4 != 4 || D_80093AE4 != 5) {
                PKT(0x06000000, D_80087B20);
            }
            if ((p->flags & 0x10) && D_80093AE4 != 3) {
                PKT(0x06000000, D_80087C70);
                D_80093AE4 = 3;
            } else if ((p->flags & 2) && D_80093AE4 != 4) {
                PKT(0x06000000, D_80087C00);
                D_80093AE4 = 4;
            } else if ((p->flags & 0x100) && D_80093AE4 != 7) {
                PKT(0x06000000, D_80087BB0);
                D_80093AE4 = 7;
            } else if (D_80093AE4 != 5) {
                PKT(0x06000000, D_80087B60);
                D_80093AE4 = 5;
            }
            t = p->tick;
            p->tick += p->step;
            dx = p->vx * t;
            dy = p->vz * t * (p->vy - t * 0.5);
            start = v;
            size = p->size;
            neg = -size;
            { Vert *w = v; u16 *c = &p->x0;
            w->x = *c++ + neg; w->y = *c++ + neg; w->z = 0; w->s = 0; w->t = 0; w++; D_80093AF4++;
            w->x = size + *c++; w->y = *c++ + neg; w->z = 0; w->s = 0x1E0; w->t = 0; w++; D_80093AF4++;
            w->x = *c++ + neg; w->y = size + *c++; w->z = 0; w->s = 0; w->t = 0x1E0; w++; D_80093AF4++;
            w->x = size + *c++; w->y = size + *c++; w->z = 0; w->s = 0x1E0; w->t = 0x1E0; w++; D_80093AF4++;
            v = w; }
            a = p->rx * 3.14159265358979323846 / 180.0;
            b = p->ry * 3.14159265358979323846 / 180.0;
            rotate(rot, a, b);
            p->rx = func_80067D04(p->rx + p->dx);
            p->ry = func_80067D04(p->ry + p->dy);
            guTranslateF(m, dx, dy, 0.0f);
            guTranslateF(pos, p->x, p->y, p->z);
            func_80067D7C(yaw, p->yaw);
            guMtxCatF(m, yaw, tmp);
            guMtxCatF(rot, tmp, m);
            guMtxCatF(m, pos, tmp);
            if (tmp[3][0] > 32000.0f || tmp[3][0] < -32000.0f || tmp[3][1] > 32000.0f || tmp[3][1] < -32000.0f || tmp[3][2] > 32000.0f || tmp[3][2] < -32000.0f) {
                p->alive = 0;
                v = start;
                continue;
            }
            guMtxF2L(tmp, &p->mtx[D_80093AE5]);
            osWritebackDCache(&p->mtx[D_80093AE5], 0x40);
            PKT(0x01040040, (u32) &p->mtx[D_80093AE5] - 0x80000000);
            PKT(0x0400103F, start);
            PKT(0xB1000204, 0x20604);
            PKT(0xBD000000, 0);
            if (dy < 0) {
                p->step++;
            }
            h = func_80033864(tmp[3][0], tmp[3][2], tmp[3][1]);
            if (dy + p->y < h) {
                for (n = 0; n < func_8003A560(); n++) {
                    func_8003A56C(n, &lo, &hi);
                    if (hi.y >= h && lo.x <= tmp[3][0] && hi.x >= tmp[3][0] && lo.z <= tmp[3][2] && hi.z >= tmp[3][2]) {
                        lo.x = tmp[3][0];
                        lo.y = h;
                        lo.z = tmp[3][2];
                        func_8003A4D8(&lo, 10);
                    }
                }
                p->alive = 0;
            }
        }
        if (p->life >= 0) {
            p->life -= func_8006C364() - p->time;
            if (p->life == -1) {
                p->life = -2;
            }
            p->time = func_8006C364();
        }
        if (p->life < -1) {
            p->alive = 0;
        }
    }
    osWritebackDCache(D_80093AF0, D_80093AF8 * 4 * sizeof(Vert));
    D_80093AE5 ^= 1;
    *arg0 = g;
    func_800306A4(arg0);
}

