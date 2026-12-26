#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { s16 x; s16 y; s16 z; } S3;
typedef struct { s32 unk0; S3 bmin; S3 bmax; u8 p10[0x26]; S3 amin; S3 amax; u8 p42[0x46]; S3 cmin; S3 cmax; } Anim;
typedef struct Ent {
    void *id; Anim *anim; u8 pad8[0xA]; u8 type; u8 kind; u16 flags; u16 flags2; V3 pos; u8 pad24[0x28];
    u32 time; u8 pad50[4]; u32 dist; u32 range; u8 pad5C[0x18]; u32 near; u8 pad78[8];
} Ent;
typedef V3 Dir;
void func_8000EC48(f32 *, f32 *, f32 *);
void func_80012D2C(Dir *);
Ent **func_80003620(void);
s16 *func_80056A50(void);
void func_800272B0(s32);
void func_800272E4(s32);
void func_800627F4(void *, s32, s32);
void func_8000375C(Ent *);
u16 func_80003A04(Ent *);
s16 func_80056A5C(void);
s16 *func_80056744(s16);
s16 func_8005A168(void *);
void func_80062818(void *);
u32 func_8006C364(void);
void func_80026390(Ent *, f32);
u8 func_800344B8(s16, s16, s16, s16);
Ent *func_8003D330(void);
u8 func_80026874(Ent *);
u8 func_80012E74(s32, V3 *, V3 *, Dir *);
extern Ent *D_80086190;
extern Ent *D_80086198;
extern Ent *D_8008619C;
extern s16 D_80093840;
extern u16 D_80093844;
#define ABS(x) ((x) < 0 ? -(x) : (x))
static inline s16 count(void) { return D_80093840; }
static inline void clr(Ent *o, s32 m) { o->flags &= ~m; }
static inline u8 flag(Ent *o, u16 m) { if (o->flags & m) { return 1; } return 0; }
static inline u8 flag2(Ent *o, u16 m) { if (o->flags2 & m) { return 1; } return 0; }

void func_80002750(void) {
    V3 cam;
    V3 d;
    V3 e;
    S3 lo;
    S3 hi;
    Dir dir;
    Ent *base;
    Ent **out;
    s16 *ids;
    Ent *o;
    s16 i;
    s16 j;
    s16 found;
    s32 full;
    u8 vis;
    s16 m;

    func_8000EC48(&cam.x, &cam.y, &cam.z);
    func_80012D2C(&dir);
    base = D_80086190;
    out = func_80003620();
    ids = func_80056A50();
    D_80093844 = 0;
    func_800272B0(0);
    func_800272E4(0);
    D_80086198 = NULL;
    D_8008619C = NULL;
    for (i = 0; i < count(); i++) {
        o = &base[i];
        if (o->id == NULL) {
            continue;
        }
        if (flag(o, 0x20)) {
            if (!flag(o, 0x10)) {
                func_800627F4(o->id, 1, 1);
                o->flags |= 0x10;
                if (!flag2(o, 2)) {
                    o->flags2 |= 2;
                    func_8000375C(o);
                }
            }
            continue;
        }
        found = 0;
        if (func_80003A04(o) == 0xFFFF) {
            *out++ = o;
            D_80093844++;
            found = 1;
        } else {
            for (j = 0; j < func_80056A5C(); j++) {
                m = *func_80056744(ids[j]);
                if (func_80003A04(o) & m) {
                    *out++ = o;
                    D_80093844++;
                    found = 1;
                    break;
                }
            }
        }
        if (!flag2(o, 0x20) && !flag(o, 1) && found == 1) {
            func_800627F4(o->id, 1, 0);
            if (func_8005A168(o->id) == 1 && flag(o, 0x10)) {
                func_80062818(o->id);
            }
            o->flags &= 0xFFEF;
        } else {
            func_800627F4(o->id, 1, 1);
            o->flags |= 0x10;
            if (!found) {
                continue;
            }
        }
        if (o->type == 0 && o->kind == 0) {
            o->flags |= 2;
            continue;
        }
        if (o->anim != NULL || o->type == 4) {
            full = 0;
            switch (o->type) {
            case 0: {
                Anim *an = o->anim;
                lo.x = an->amin.x; lo.y = an->amin.y; lo.z = an->amin.z;
                hi.x = an->amax.x; hi.y = an->amax.y; hi.z = an->amax.z;
                full = 1;
                break;
                }
            case 1: {
                Anim *an = o->anim;
                lo.x = an->bmin.x; lo.y = an->bmin.y; lo.z = an->bmin.z;
                hi.x = an->bmax.x; hi.y = an->bmax.y; hi.z = an->bmax.z;
                break;
                }
            case 2:
                if (flag(o, 0x40)) {
                    func_80026390(o, func_8006C364() - o->time);
                }
                { Anim *an = o->anim;
                lo.x = an->cmin.x; lo.y = an->cmin.y; lo.z = an->cmin.z;
                hi.x = an->cmax.x; hi.y = an->cmax.y; hi.z = an->cmax.z;
                break; }
            case 4:
                lo.x = (s32) o->pos.x - 10; lo.y = (s32) o->pos.y - 10; lo.z = (s32) o->pos.z - 10;
                hi.x = (s32) o->pos.x + 10; hi.y = (s32) o->pos.y + 10; hi.z = (s32) o->pos.z + 10;
                break;
            }
            if (o->type == 1 && flag(o, 0x400)) {
                vis = 1;
            } else {
                vis = func_800344B8(lo.x, lo.z, hi.x, hi.z);
            }
            if (vis) {
                d.x = o->pos.x - cam.x;
                d.z = o->pos.z - cam.z;
                d.y = d.x * d.x + d.z * d.z;
                if (d.y < o->range) {
                    if (flag2(o, 0x100)) {
                        if ((o->type == 1 || o->type == 4) && o->dist < o->near) {
                            if (ABS(func_8003D330()->pos.y - o->pos.y) < 150.0f && func_80026874(o)) {
                                func_800272B0(1);
                                if (D_80086198 == NULL || o->dist < D_80086198->dist) {
                                    D_80086198 = o;
                                }
                            }
                        }
                        if (o->type == 0 && !flag2(o, 0x200) && o->dist < o->near && func_80026874(o)) {
                            func_800272E4(1);
                            if (D_8008619C == NULL || o->dist < D_8008619C->dist) {
                                D_8008619C = o;
                            }
                        }
                    }
                    if (d.y < 40000.0f) {
                        full = 0;
                    }
                    d.x = lo.x; d.y = lo.y; d.z = lo.z;
                    e.x = hi.x; e.y = hi.y; e.z = hi.z;
                    if (func_80012E74(full, &d, &e, &dir) && !(o->type == 2 && flag2(o, 0x200)) && !(o->type == 1 && flag2(o, 0x200)) && !(o->type == 0 && flag2(o, 0x200))) {
                        o->flags |= 2;
                    } else { clr(o, 2); }
                } else { clr(o, 2); }
            } else { clr(o, 2); }
        } else { clr(o, 2); }
    }
}

