#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { s16 x; s16 y; s16 z; } S3;
typedef struct { u8 p0[0x36]; s16 x0; s16 y0; s16 z0; s16 x1; s16 y1; s16 z1; s16 y; u8 p44[0x68]; void *unkAC; } Anim;
typedef struct { s32 unk0; Anim *anim; u8 pad8[0xA]; u8 type; u8 pad13[5]; V3 pos; u8 pad24[0x30]; s32 range; } Ent;
f32 sqrtf(f32);
u8 moveBlocked(V3 *, V3 *, s32);
u16 pathCellIndexAt(V3 *);
void syncObjBoxToBody(Anim *, V3 *);
void updateObjBounds(Anim *);
void objSetPosition(void *, V3 *);
void syncObjBoxToPos(Anim *);
Ent *getPlayer(void);
void startEntityMove(Ent *, S3 *);
extern u8 *pathCellFlagGrid;

/* Keeps entity a at distance r from entity b. If a is too close, it is pushed out to r along the line between them, or b is pulled back when a is blocked; if a is farther than r, it starts a move toward b. Both paths check the four corners of each entity's footprint against the walls before moving. */ void keepEntityAtRange(Ent *a, Ent *b, s16 r) {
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
        if (!moveBlocked(&a->pos, &p, 1) && !moveBlocked(&c1, &e1, 1) && !moveBlocked(&c2, &e2, 1)
            && !moveBlocked(&c3, &e3, 1) && !moveBlocked(&c4, &e4, 1)) {
            if (a->type == 0) {
                pathCellFlagGrid[pathCellIndexAt(&a->pos)] &= ~4;
                syncObjBoxToBody(a->anim, &p);
                a->pos.x = p.x; a->pos.y = p.y; a->pos.z = p.z;
            } else {
                a->pos.x = p.x; a->pos.y = p.y; a->pos.z = p.z;
                if (a->type == 1) {
                    updateObjBounds(a->anim);
                    if (a->anim->unkAC != NULL) {
                        objSetPosition(a->anim->unkAC, &p);
                    }
                } else if (a->type == 2) {
                    syncObjBoxToPos(a->anim);
                }
            }
            if (b == getPlayer()) {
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
        if (!moveBlocked(&b->pos, &p, 1) && !moveBlocked(&c1, &e1, 1) && !moveBlocked(&c2, &e2, 1)
            && !moveBlocked(&c3, &e3, 1) && !moveBlocked(&c4, &e4, 1)) {
            if (b->type == 0) {
                pathCellFlagGrid[pathCellIndexAt(&b->pos)] &= ~4;
                syncObjBoxToBody(b->anim, &p);
                b->pos.x = p.x; b->pos.y = p.y; b->pos.z = p.z;
            } else {
                b->pos.x = p.x; b->pos.y = p.y; b->pos.z = p.z;
                if (b->type == 1) {
                    updateObjBounds(b->anim);
                    if (b->anim->unkAC != NULL) {
                        objSetPosition(b->anim->unkAC, &p);
                    }
                } else if (b->type == 2) {
                    syncObjBoxToPos(b->anim);
                }
            }
            if (a == getPlayer()) {
                b->range = r * r;
            }
        }
        }
    } else {
        startEntityMove(a, &t);
    }
}

