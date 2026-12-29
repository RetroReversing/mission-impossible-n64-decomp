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

M2C_UNK updateObjBounds(void *);                      /* extern */
f32 wrapAngleDeg(f32);                             /* extern */

/* Sets obj's heading (wrapped to the angle range) and, for a flag-1 object, updates its bounds and passes the heading on to the linked object at its actor's +0xAC. */ void setObjHeading(void *obj, f32 heading) {
    void *linkedObj;

    M2C_FIELD(obj, f32 *, 0x44) = wrapAngleDeg(heading);
    if (M2C_FIELD(obj, u8 *, 0x12) == 1) {
        updateObjBounds(M2C_FIELD(obj, M2C_UNK **, 4));
        linkedObj = M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 4), M2C_UNK **, 0xAC);
        if (linkedObj != NULL) {
            setObjHeading(linkedObj, M2C_FIELD(obj, f32 *, 0x44));
        }
    }
}

