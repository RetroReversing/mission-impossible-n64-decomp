#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK getAnimRootMotion();               /* extern */
M2C_UNK lerpObjMovePos(void *);                      /* extern */
f32 getAnimBankValue(M2C_UNK);                         /* extern */
M2C_UNK rotateVec2Deg(f32, void *, void *);         /* extern */
extern u16 animBankIndex;

/* Applies the object's root motion to pos (x, y, z at pos[0..2]): blends from the current motion toward the
 * next one by frame / duration (fields 0x60 and 0x62), rotates the result by the object's heading, and scales
 * it when animBankIndex is set. */
void applyRootMotion(void *obj, void *pos) {
    f32 motion[3];
    f32 frac;
    f32 keep;
    f32 scale;
    u16 duration;

    getAnimRootMotion(obj + 0x68);
    duration = M2C_FIELD(obj, u16 *, 0x62);
    if (duration != 0) {
        frac = (f32) M2C_FIELD(obj, u16 *, 0x60) / (f32) duration;
        getAnimRootMotion(obj + 0x88, motion);
        keep = 1.0f - frac;
        M2C_FIELD(pos, f32 *, 0) = (f32) ((keep * M2C_FIELD(pos, f32 *, 0)) + (frac * motion[0]));
        M2C_FIELD(pos, f32 *, 4) = (f32) ((keep * M2C_FIELD(pos, f32 *, 4)) + (frac * motion[1]));
        M2C_FIELD(pos, f32 *, 8) = (f32) ((keep * M2C_FIELD(pos, f32 *, 8)) + (frac * motion[2]));
    }
    rotateVec2Deg(M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0xBC8), f32 *, 0x44), pos, pos + 8);
    lerpObjMovePos(obj);
    if (animBankIndex != 0) {
        scale = getAnimBankValue(0);
        M2C_FIELD(pos, f32 *, 0) = (f32) (M2C_FIELD(pos, f32 *, 0) * scale);
        M2C_FIELD(pos, f32 *, 4) = (f32) (M2C_FIELD(pos, f32 *, 4) * scale);
        M2C_FIELD(pos, f32 *, 8) = (f32) (M2C_FIELD(pos, f32 *, 8) * scale);
    }
}

