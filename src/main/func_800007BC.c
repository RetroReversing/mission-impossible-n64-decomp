#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 x, y, z; } SV3;
typedef struct { u8 pad0[0xC]; s16 top; u8 padE[0x34]; s16 ground; u8 pad44[0x2A]; u8 f6E; u8 pad6F[0x13]; s16 f82; u8 pad84[0xB44]; void *owner; } Body;
typedef struct Actor { s32 unk0; Body *body; u8 pad8[0xA]; u8 type; u8 active; u16 flags; u16 flags2; V3 pos; V3 off; u8 pad30[4]; V3 vel; f32 turn; f32 angle; u8 pad48[4]; u32 last; u8 pad50[4]; u32 dist; u8 pad58[4]; struct Actor *hit; struct Actor *plat; struct Actor *owner; u16 sound; u8 pad6A[0x12]; u16 f7C; } Actor;
typedef struct { s16 f0; s16 y; } Level;
typedef struct { u16 f0; u16 f2; Level *f4; } Slot;
typedef struct { u8 *cells; } Grid;

void objSetFlags(void *, s32);
void objClearFlags(void *, s32);
u8 func_800025F0(void *, s32);
void func_80002600(void *, s32);
u8 func_80002624(void *, s32);
u8 func_80003B2C(void *);
void func_80003B8C(void *, f32);
void func_80004244(void *, u16);
void func_80005FCC(void *, V3 *);
s32 func_80006D10(void *, s32);
u16 func_8000C090(V3 *);
u8 func_8001DE74(SV3 *);
s8 func_8001DF60(void *, V3 *);
void func_8001EBBC(void *, V3 *, f32 *, f32);
s16 func_8001F738(void *);
u8 func_8001F91C(void *, V3 *, V3 *, f32, s16, u8);
void func_8001FAEC(void *, V3 *);
u8 func_800200B0(void *, void *, V3 *);
void updateArcProjectile(void *, f32);
s32 floorHeightAt(s32, s32, s32);
void func_8003C21C(void);
s16 func_8003C234(void);
void func_8003C240(s16);
s32 func_8003C24C(V3 *);
void func_8003C314(s32);
void func_8003C32C(s32);
u8 func_8003C348(s32);
V3 *func_8003C540(void);
void func_8003C728(u8);
void func_8003C86C(void);
void func_8003C9C0(V3 *, s32);
u8 func_8003D0F4(void);
Actor *getPlayer(void);
Level *func_8003DE04(void);
void func_8003DE10(V3 *);
void func_8003E738(void);
void advanceAnimTracks(void *);
void func_80054268(void *, V3 *);
void rotateVec2Deg(f32, f32 *, f32 *);
extern s32 osTvType;
extern u32 objFrameTime;
extern Grid pathCellFlagGrid;
extern Slot *animInfos;

void func_800007BC(Actor *a) {
    V3 v;
    V3 d;
    V3 p;
    f32 r;
    Body *body;
    Actor *old;
    V3 *w;
    u32 dt;
    s16 h;
    s16 ground;

    body = a->body;
    if (a->active != 0) {
        pathCellFlagGrid.cells[func_8000C090(&a->pos)] &= 0xFB;
    }
    advanceAnimTracks(body);
    func_80006D10(body, objFrameTime);
    if (a == getPlayer() && func_8003C348(0x800000)) {
        func_8003C86C();
    } else if (func_800025F0(a, 0x2000)) {
        Body *b = a->body;
        s16 t;

        if (b->f6E != 0) {
            objClearFlags(a, 0x2000);
            t = b->ground;
            if (a->plat != NULL) {
                t -= a->plat->body->top;
            } else {
                t -= floorHeightAt(a->pos.x, a->pos.z, a->pos.y);
            }
            b->f82 = t;
        }
    }
    func_80005FCC(body, &v);
    dt = a->last != 0 ? objFrameTime - a->last : 1;
    if (a->active == 0) {
        old = NULL;
        if (a->plat != NULL && !func_800025F0(a, 8)) {
            if (func_800025F0(a->plat, 4)) {
                d.x = a->pos.x - a->plat->pos.x;
                d.z = a->pos.z - a->plat->pos.z;
                rotateVec2Deg(a->plat->turn * dt, &d.x, &d.z);
                a->pos.x = d.x + a->plat->pos.x;
                a->pos.z = d.z + a->plat->pos.z;
                func_80003B8C(a, a->angle + a->plat->turn * dt);
                rotateVec2Deg(a->plat->turn * dt, &v.x, &v.z);
            }
            if (func_800025F0(a->plat, 8) && !func_800025F0(a->plat, 0x1000)) {
                v.x += a->plat->vel.x * dt;
                v.z += a->plat->vel.z * dt;
            }
        }
        w = func_8003C540();
        ground = func_8003C234();
        if (func_8003C348(0x10000) || func_8003C348(0x20000) || func_8003C348(0x100000)) {
            f32 t = dt;

            t *= osTvType != 0 ? 0.5f : 0.6f;

            if (func_8003C348(0x100000)) {
                func_8003DE10(&v);
            } else {
                v.x += w->x * t;
                v.z += w->z * t;
            }
        }
        if (func_8003C348(0x2000)) {
            func_8003C9C0(&v, dt);
            func_8003C32C(0x2000);
        }
        if (func_8003C348(0x800000)) {
            p = v;
            func_8001DF60(body->owner, &p);
        } else if (func_8003C348(0x1000)) {
            old = a->plat;
            func_8003C728(func_8001DF60(body->owner, &v));
        }
        if (func_8003C348(8) && a->hit != NULL) {
            if (a->hit->type == 0) {
                func_8003E738();
            }
            if (a->hit->sound != 0xFFFF) {
                a->hit->owner = a;
                func_80004244(a->hit, a->hit->sound);
            }
        }
        v.x += a->pos.x;
        v.z += a->pos.z;
        if (!func_8003C348(0x100000)) {
            if (func_8003C348(0x800000)) {
                h = ground;
            } else {
                s32 g = func_8003C24C(&v);

                h = g;
                if (a->plat != NULL && (!func_800025F0(a, 0x100) || a->plat != old)) {
                    if (a->plat->body->top >= (s16) g) {
                        h = a->plat->body->top;
                    } else {
                        a->plat = NULL;
                    }
                }
                if (ground == 0x7FFF) {
                    ground = h;
                }
            }
            if (func_8003C348(0x10000)) {
                if (h > ground && v.y + ground < animInfos->f4->y + h) {
                    v.y = animInfos->f4->y;
                } else {
                    h = ground;
                }
            }
            if (func_8003C348(0x20000) || h < ground - 0x14) {
                if (w->y != 0.0f) {
                    w->y -= dt * 2;
                    if (w->y < -60.0f) {
                        w->y = -60.0f;
                    }
                } else {
                    if (!func_8003C348(0x10000)) {
                        func_8003C21C();
                    }
                    w->y = -2.0f;
                    a->plat = old;
                }
                if (osTvType == 0) {
                    w->y *= 1.2f;
                }
                if (a->pos.y + w->y < v.y + h) {
                    v.y += h;
                    if (!func_8003C348(0x10000)) {
                        if (w->y < -60.0f) {
                            if (!func_8003D0F4()) {
                                a->f7C = -(w->y * 0.1);
                                if (a->sound != 0xFFFF) {
                                    func_80004244(a, a->sound);
                                    a->owner = NULL;
                                }
                            } else {
                                func_8003C32C(0x20000);
                            }
                        }
                        func_8003C314(0x40000);
                        w->y = 0.0f;
                    } else {
                        func_8003C314(0x20000);
                    }
                } else {
                    v.y = a->pos.y + w->y;
                    func_8003C314(0x20000);
                }
            } else {
                v.y += h;
            }
            if (!func_8003C348(0x10000)) {
                func_8003C240(h);
            }
        } else {
            f32 y;

            h = floorHeightAt(v.x, v.z, a->pos.y);
            y = a->pos.y + v.y;
            if (y < animInfos->f4->y + h) {
                v.y = animInfos->f4->y + h;
            } else if (y > func_8003DE04()->y - 0xC8) {
                v.y = func_8003DE04()->y - 0xC8;
            } else {
                v.y += a->pos.y;
            }
        }
    } else if (func_800025F0(a, 0x40)) {
        updateArcProjectile(a, dt);
        if (!func_800025F0(a, 2)) {
            func_80054268(body, &v);
        }
        return;
    } else {
        if (func_80003B2C(a)) {
            func_8001FAEC(a, &v);
        }
        if (a->dist < 40000.0f) {
            if (func_800200B0(a, getPlayer(), &v)) {
                func_80002600(a, 0x80);
                ((SV3 *) &p)->x = a->pos.x + v.x;
                ((SV3 *) &p)->z = a->pos.z + v.z;
                if (func_8001DE74((SV3 *) &p)) {
                    v.x = v.z = 0.0f;
                }
            }
        }
        if (func_80002624(a, 2)) {
            func_8001DF60(a, &v);
        }
        if (func_800025F0(a, 0x800)) {
            a->hit = NULL;
            func_8001EBBC(a, &p, &r, 35.0f);
            func_8001F91C(a, &v, &p, r, func_8001F738(a), 1);
            if (a->plat != NULL) {
                h = a->plat->body->top;
                if (func_800025F0(a->plat, 8) && !func_800025F0(a->plat, 0x1000)) {
                    v.x += a->plat->vel.x * dt;
                    v.z += a->plat->vel.z * dt;
                }
                if (func_800025F0(a->plat, 4)) {
                    d.x = v.x + a->pos.x - a->plat->pos.x;
                    d.z = v.z + a->pos.z - a->plat->pos.z;
                    rotateVec2Deg(a->plat->turn * dt, &d.x, &d.z);
                    v.x = d.x + a->plat->pos.x;
                    v.z = d.z + a->plat->pos.z;
                    func_80003B8C(a, a->angle + a->plat->turn * dt);
                } else {
                    v.x += a->pos.x;
                    v.z += a->pos.z;
                }
            } else {
                v.x += a->pos.x;
                v.z += a->pos.z;
                h = floorHeightAt(v.x, v.z, a->pos.y + v.y);
            }
        } else if (func_800025F0(a, 0x4000)) {
            V3 q;

            a->angle = a->plat->angle + 90.0f;
            q.x = a->off.x;
            q.z = a->off.z;
            rotateVec2Deg(a->angle + 90.0f, &q.x, &q.z);
            v.x = a->plat->pos.x + q.x;
            v.y = a->plat->pos.y + a->off.y;
            v.z = a->plat->pos.z + q.z;
            h = 0;
        } else {
            v.x += a->pos.x;
            v.z += a->pos.z;
            h = floorHeightAt(v.x, v.z, a->pos.y + v.y);
        }
        if (body->ground == 0x7FFF) {
            body->ground = h;
        }
        if (func_800025F0(a, 0x2000)) {
            h = body->ground;
        }
        if (!func_800025F0(a, 0x2000) && (func_800025F0(a, 0x100) || h < body->ground - 0x14)) {
            if (a->vel.y != 0.0f) {
                a->vel.y -= dt * 2;
            } else {
                a->vel.y -= 2.0f;
            }
            if (osTvType == 0) {
                a->vel.y *= 1.2f;
            }
            if (a->pos.y + a->vel.y < h + v.y) {
                objClearFlags(a, 0x100);
                a->vel.y = 0.0f;
                v.y += h;
            } else {
                objSetFlags(a, 0x100);
                v.y = a->pos.y + a->vel.y;
            }
        } else {
            v.y += h;
        }
        pathCellFlagGrid.cells[func_8000C090(&v)] |= 4;
    }
    if (!func_800025F0(a, 2)) {
        func_80054268(body, &v);
    }
    a->pos.x = v.x;
    a->pos.y = v.y;
    a->pos.z = v.z;
    body->ground = h;
}

