#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    s32 f0; u16 id; s8 f6; u8 f7; f32 f8; f32 fC; s32 f10; u16 f14; u16 f16; s16 f18; s16 f1A; s16 f1C; s16 pad1E;
} Trk;
typedef struct { u8 pad0[0x60]; s16 f60; u16 f62; u16 f64; s16 pad66; Trk t[3]; u8 padC8[0xB00]; void *fBC8; } Obj;
typedef struct { u16 f0; u16 f2; s32 f4; s32 f8; } Slot;
s32 objHasFlags(void *, s32);
extern u8 animSpeedDouble;
extern Slot *animInfos;

static inline void initTrack(Trk *t, u16 id, u8 flags) {
    t->f8 = animSpeedDouble + 1.0f;
    t->f0 = 0;
    t->id = id;
    t->f10 = 0;
    t->fC = 0.0f;
    t->f14 = 0;
    t->f16 = 0;
    t->f6 = 0;
    t->f7 = flags;
    t->f18 = 0;
    t->f1A = 0;
    t->f1C = 0;
}

/* Plays animation animId on obj. Track 0 is the main track. If it is already playing,
 * the animation blends in on track 1, or waits on track 2 while track 1 is busy. */
void playAnim(Obj *obj, s32 animId, u8 flags, u16 repeats) {
    if (!(objHasFlags(obj->fBC8, 1) & 0xFF)) {
        obj->t[0].f6 = 0;
        if (obj->t[0].f0 != 0) {
            if (obj->f62 != 0) {
                initTrack(&obj->t[2], animId, flags);
                obj->f64 = repeats;
            } else {
                initTrack(&obj->t[1], animId, flags);
                obj->f60 = 0;
                obj->f62 = repeats;
                if (flags & obj->t[0].f7 & 2) {
                    obj->t[1].f14 = obj->t[0].fC / animInfos[obj->t[0].id].f2 * animInfos[obj->t[1].id].f2;
                    obj->t[1].fC = obj->t[1].f14;
                    obj->t[1].f16 = obj->t[1].f14;
                }
            }
        } else if (!(objHasFlags(obj->fBC8, 1) & 0xFF)) {
            initTrack(&obj->t[0], animId, flags);
            obj->f62 = 0;
            obj->f64 = 0;
            obj->t[1].id = 0xFFFF;
            obj->t[2].id = 0xFFFF;
        }
    }
}

