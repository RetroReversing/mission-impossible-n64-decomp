#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f64 kU32WrapOffset;
extern s32 objFrameTime;

/* Advances the object's animation progress by the frames elapsed since its last update, divided by the animation length. Times wrap at 30 frames. */
void updateObjAnimProgress(void *obj) {
    f64 elapsed;
    s32 frameDelta;
    u16 length;
    void *anim;

    anim = M2C_FIELD(obj, M2C_UNK **, 4);
    length = M2C_FIELD(anim, u16 *, 0x1E);
    if (length != 0) {
        frameDelta = objFrameTime - M2C_FIELD(obj, s32 *, 0x4C);
        elapsed = (f64) frameDelta;
        if (frameDelta < 0) {
            elapsed += kU32WrapOffset;
        }
        M2C_FIELD(anim, f32 *, 0x20) = (f32) (M2C_FIELD(anim, f32 *, 0x20) + ((f32) elapsed / (f32) length));
    }
}
