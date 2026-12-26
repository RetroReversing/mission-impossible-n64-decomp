#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { s16 x; s16 y; s16 z; } S3;
typedef struct { u8 p0[0x36]; s16 x0; s16 y0; s16 z0; s16 x1; s16 y1; s16 z1; s16 y; u8 p44[0x68]; void *unkAC; } Anim;
typedef struct { s32 unk0; Anim *anim; u8 pad8[0xA]; u8 type; u8 pad13[5]; V3 pos; u8 pad24[0x30]; s32 range; } Ent;
f32 sqrtf(f32);
u8 func_800258E4(V3 *, V3 *, s32);
u16 func_8000C090(V3 *);
void func_80054268(Anim *, V3 *);
void func_80028934(Anim *);
void func_80003A48(void *, V3 *);
void func_80054FE8(Anim *);
Ent *func_8003D330(void);
void func_80004374(Ent *, S3 *);
extern u8 *D_800A9238;

void func_80004640(Ent *a, Ent *b, s16 r) {
    S3 t;
    V3 d;
    V3 p;
    V3 dl;
    V3 c1, c2, c3, c4;
    V3 e1, e2, e3, e4;
    f32 dist;
    Anim *an;
    f32 k;

    d.x = a->pos.x - b->pos.x;
    d.z = a->pos.z - b->pos.z;
    dist = sqrtf(d.x * d.x + d.z * d.z);
    k = r / dist;
    p.x = b->pos.x + k * d.x;
    t.x = p.x;
    p.y = b->pos.y;
    t.y = p.y;
    p.z = b->pos.z + k * d.z;
    t.z = p.z;
    if (dist < r) {

        dl.x = p.x - a->pos.x;
        dl.z = p.z - a->pos.z;
        an = a->anim;
        c1.x = an->x0; c1.y = an->y + 10.0f; c1.z = an->z0;
        c2.x = an->x0; c2.y = an->y + 10.0f; c2.z = an->z1;
        c3.x = an->x1; c3.y = an->y + 10.0f; c3.z = an->z0;
        c4.x = an->x1; c4.y = an->y + 10.0f; c4.z = an->z1;
        e1.x = c1.x + dl.x; e1.y = c1.y; e1.z = c1.z + dl.z;
        e2.x = c2.x + dl.x; e2.y = c2.y; e2.z = c2.z + dl.z;
        e3.x = c3.x + dl.x; e3.y = c3.y; e3.z = c3.z + dl.z;
        e4.x = c4.x + dl.x; e4.y = c4.y; e4.z = c4.z + dl.z;
        if (!func_800258E4(&a->pos, &p, 1) && !func_800258E4(&c1, &e1, 1) && !func_800258E4(&c2, &e2, 1)
            && !func_800258E4(&c3, &e3, 1) && !func_800258E4(&c4, &e4, 1)) {
            if (a->type == 0) {
                D_800A9238[func_8000C090(&a->pos)] &= ~4;
                func_80054268(a->anim, &p);
                a->pos.x = p.x; a->pos.y = p.y; a->pos.z = p.z;
            } else {
                a->pos.x = p.x; a->pos.y = p.y; a->pos.z = p.z;
                if (a->type == 1) {
                    func_80028934(a->anim);
                    if (a->anim->unkAC != NULL) {
                        func_80003A48(a->anim->unkAC, &p);
                    }
                } else if (a->type == 2) {
                    func_80054FE8(a->anim);
                }
            }
            if (b == func_8003D330()) {
                a->range = r * r;
            }
        } else {
        p.x = a->pos.x - k * d.x;
        p.y = a->pos.y;
        p.z = a->pos.z - k * d.z;
        dl.x = p.x - b->pos.x;
        dl.z = p.z - b->pos.z;
        an = b->anim;
        c1.x = an->x0; c1.y = an->y + 10.0f; c1.z = an->z0;
        c2.x = an->x0; c2.y = an->y + 10.0f; c2.z = an->z1;
        c3.x = an->x1; c3.y = an->y + 10.0f; c3.z = an->z0;
        c4.x = an->x1; c4.y = an->y + 10.0f; c4.z = an->z1;
        e1.x = c1.x + dl.x; e1.y = c1.y; e1.z = c1.z + dl.z;
        e2.x = c2.x + dl.x; e2.y = c2.y; e2.z = c2.z + dl.z;
        e3.x = c3.x + dl.x; e3.y = c3.y; e3.z = c3.z + dl.z;
        e4.x = c4.x + dl.x; e4.y = c4.y; e4.z = c4.z + dl.z;
        if (!func_800258E4(&b->pos, &p, 1) && !func_800258E4(&c1, &e1, 1) && !func_800258E4(&c2, &e2, 1)
            && !func_800258E4(&c3, &e3, 1) && !func_800258E4(&c4, &e4, 1)) {
            if (b->type == 0) {
                D_800A9238[func_8000C090(&b->pos)] &= ~4;
                func_80054268(b->anim, &p);
                b->pos.x = p.x; b->pos.y = p.y; b->pos.z = p.z;
            } else {
                b->pos.x = p.x; b->pos.y = p.y; b->pos.z = p.z;
                if (b->type == 1) {
                    func_80028934(b->anim);
                    if (b->anim->unkAC != NULL) {
                        func_80003A48(b->anim->unkAC, &p);
                    }
                } else if (b->type == 2) {
                    func_80054FE8(b->anim);
                }
            }
            if (a == func_8003D330()) {
                b->range = r * r;
            }
        }
        }
    } else {
        func_80004374(a, &t);
    }
}

