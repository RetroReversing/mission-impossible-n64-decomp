#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 x, y, z; } S3;
typedef struct { S3 *m0; s16 m4; s16 m6; s32 m8; s32 mC; } Sub;
typedef struct {
    s16 x0, y0, x1, y1;
    u16 id;
    u16 cell;
    s16 *route;
    u16 n;
    u16 cur;
    s32 f14;
    s32 obj;
    u16 f1C;
    s32 f20;
    s32 f24;
} Path;
typedef struct { s32 f0; void *anim; void *path; s32 fC; s16 f10; u8 f12; u8 pad13; u16 f14; V3 pos; } Ent;
typedef struct { s16 m0; u16 n; S3 pts[1]; } Hdr;
extern s32 D_800A98C0;
f32 func_80067D04(f32);
f32 sqrtf(f32);
void func_800025DC(void *, s32);
void func_80003A48(void *, void *);
void func_80003C28(void *, s16, s16);
void func_80003E4C(void *, void *, s16);
f32 func_80066FAC(f32, f32);
f32 func_800684CC(f32, f32, f32);
void *func_8006B790(s32);
void func_80082DC0(void *, s32, s32);

void func_8000BAE8(Ent *e, Hdr *h, s32 arg2) {
    V3 d;
    V3 a;
    V3 b;
    s16 i;
    s32 first = 0;
    Sub *s;
    Path *p;
    S3 *q;

    if (e->f12 == 1) {
        func_800025DC(e, 8);
        func_800025DC(e, 4);
        if (e->path == NULL) {
            e->path = func_8006B790(0x10);
        }
        s = e->path;
        s->m0 = h->pts;
        s->m4 = h->n;
        s->mC = h->m0;
        s->m6 = 1;
        s->m8 = 0;
        for (i = 1; i < s->m4; i++) {
            d.x = s->m0[i].x - s->m0[i - 1].x;
            d.y = s->m0[i].y - s->m0[i - 1].y;
            d.z = s->m0[i].z - s->m0[i - 1].z;
            s->m8 += sqrtf(func_800684CC(d.x, d.y, d.z));
            if (i == 1) {
                first = s->m8;
            }
        }
        a.x = s->m0[0].x;
        a.y = s->m0[0].y;
        a.z = s->m0[0].z;
        b.x = s->m0[1].x;
        b.y = s->m0[1].y;
        b.z = s->m0[1].z;
        d.x = b.x - a.x;
        d.z = b.z - a.z;
        if (d.z != 0.0f || d.x != 0.0f) {
            func_80003C28(e, func_80067D04(-(func_80066FAC(d.z, d.x) * 180.0f / 3.14159265358979323846)), 0);
        }
        func_80003A48(e, &a);
        s->mC = 100;
        func_80003E4C(e, &s->m0[1], first * s->mC / s->m8);
    } else {
        if (e->path == NULL) {
            p = func_8006B790(sizeof(Path));
            e->path = p;
            func_80082DC0(p, 0, sizeof(Path));
            p->route = func_8006B790(D_800A98C0 * 2);
        }
        p = e->path;
        p->obj = 0;
        p->n = h->n * 2;
        if (p->n > D_800A98C0) {
            p->n = 0;
            return;
        }
        q = h->pts;
        a.x = e->pos.x;
        a.z = e->pos.z;
        b.x = q->x;
        b.z = q->z;
        d.x = b.x - a.x;
        d.z = b.z - a.z;
        if (d.x != 0.0f && d.z != 0.0f) {
            func_80003C28(e, func_80067D04(-(func_80066FAC(d.z, d.x) * 180.0f / 3.14159265358979323846) + 90.0), 0);
        }
        for (i = 0; i < p->n;) {
            p->route[i++] = q->x;
            p->route[i++] = q->z;
            q++;
        }
        p->cur = 0;
        p->cell = p->n - 2;
        if (e->anim != NULL) {
            p->f20 = arg2;
        } else {
            p->f20 = -1;
        }
        p->f24 = -1;
        p->obj = -1;
    }
}

