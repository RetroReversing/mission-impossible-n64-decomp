#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 f0; u16 f2; s32 f4; s32 f8; } Slot;
typedef struct {
    Slot *f0; u16 id; s8 f6; u8 f7; f32 f8; f32 fC; s32 f10; u16 f14; u16 f16; s16 f18; s16 f1A; s16 f1C; s16 pad1E;
} Trk;
typedef struct { u8 pad0[0x5F]; u8 f5F; u16 f60; u16 f62; u16 f64; s16 pad66; Trk t[3]; u8 padC8[0xB00]; void *fBC8; } Obj;
s32 objHasStatusBit1(void *);
Slot *getAnimInfo(s32);
extern Slot *animInfos;

static inline Slot *findAnimInfo(Obj *anim, u16 id) {
    if (objHasStatusBit1(anim->fBC8) & 0xFF) {
        return getAnimInfo(id);
    }
    return &animInfos[id];
}

/* Flips the double-buffer bit, then, once the current blend has finished (f62 == f60),
   moves the queued track into the next slot and resolves the Slot pointers for the active tracks. */
void advanceAnimTracks(Obj *anim) {
    anim->f5F ^= 1;
    if (anim->f62 != 0 && anim->f62 == anim->f60) {
        anim->t[0] = anim->t[1];
        anim->t[0].f0 = findAnimInfo(anim, anim->t[0].id);
        anim->t[0].f16 = anim->t[0].f14;
        if (anim->f64 != 0) {
            anim->t[1] = anim->t[2];
            anim->t[1].f0 = findAnimInfo(anim, anim->t[1].id);
            anim->f62 = anim->f64;
            anim->f64 = 0;
            anim->t[2].id = 0xFFFF;
            if (anim->t[0].f7 & anim->t[1].f7 & 2) {
                anim->t[1].f14 = anim->t[0].fC / animInfos[anim->t[0].id].f2 * animInfos[anim->t[1].id].f2;
                anim->t[1].fC = anim->t[1].f14;
                anim->t[1].f16 = anim->t[1].f14;
            }
        } else {
            anim->f62 = 0;
            anim->t[1].id = 0xFFFF;
        }
        anim->f60 = 0;
    } else {
        anim->t[0].f0 = findAnimInfo(anim, anim->t[0].id);
        anim->t[0].f16 = anim->t[0].f14;
        if (anim->f62 != 0) {
            anim->t[1].f0 = findAnimInfo(anim, anim->t[1].id);
            anim->t[1].f16 = anim->t[1].f14;
        }
    }
}
