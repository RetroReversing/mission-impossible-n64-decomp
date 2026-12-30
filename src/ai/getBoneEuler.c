#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } BoneRot;
typedef struct { u16 boneCount; u8 pad[6]; BoneRot *rots; } AnimData;
typedef struct { AnimData *anim; u8 pad[0x10]; u16 frame; } ObjAnim;
extern f32 limbBendHi, limbBendLo, boneTiltAngle;

/* Reads bone `bone` of obj's current animation frame into v[0..2] as Euler
   angles (fixed point, 1/4096 units). Adds the global tilt to X for bones
   1-13, and the limb bend offsets to X for bones 10-13 and 5-8. */
void getBoneEuler(ObjAnim *obj, u16 bone, f32 *v) {
    AnimData *anim;
    BoneRot *r;

    anim = obj->anim;
    r = &anim->rots[bone + obj->frame * anim->boneCount];
    v[0] = (f32) r->x / 4096.0;
    v[1] = (f32) r->y / 4096.0;
    v[2] = (f32) r->z / 4096.0;
    if (boneTiltAngle != 0.0f && bone > 0 && bone < 14) {
        v[0] += boneTiltAngle;
    }
    if (limbBendHi != 0.0f && bone > 9 && bone < 14) {
        v[0] += limbBendHi;
    }
    if (limbBendLo != 0.0f && bone > 4 && bone < 9) {
        v[0] += limbBendLo;
    }
}

