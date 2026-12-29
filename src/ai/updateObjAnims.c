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

s32 objHasFlags(void *, s32); /* matched callee */
M2C_UNK objClearFlags(s32 *, M2C_UNK);              /* extern */
s32 stepAnim();                     /* extern */
M2C_UNK taskSetFlag(s32, M2C_UNK, M2C_UNK);       /* extern */

/* Steps the main anim at 0x68 and the timer anim at 0x88; when the main anim loops or ends, releases its linked task and clears its flag. Returns whether the main anim finished. */ s32 updateObjAnims(void *obj, s32 now) {
    s32 *linkSlot;
    s32 linkedTask;
    s32 prevTime;
    s32 done;
    u16 limit;

    done = stepAnim(obj + 0x68);
    if ((done & 0xFF) && (objHasFlags(M2C_FIELD(obj, s32 **, 0xBC8), 1) & 0xFF) && (M2C_FIELD(obj, u8 *, 0x6F) & 4)) {
        linkSlot = M2C_FIELD(obj, s32 **, 0xBC8);
        if (linkSlot != NULL) {
            linkedTask = *linkSlot;
            if (linkedTask != 0) {
                taskSetFlag(linkedTask, 1, 0);
                objClearFlags(M2C_FIELD(obj, s32 **, 0xBC8), 1);
                M2C_FIELD(obj, u8 *, 0x6F) = (u8) (M2C_FIELD(obj, u8 *, 0x6F) & 0xFB);
            }
        }
    }
    if (M2C_FIELD(obj, u16 *, 0x62) != 0) {
        prevTime = M2C_FIELD(obj, s32 *, 0x98);
        if (prevTime == 0) {
            limit = 0;
            do { prevTime = now; } while (0);
        }
        done |= stepAnim(obj + 0x88, now);
        if ((M2C_FIELD(obj, s32 *, 0x98)) == prevTime) {
            M2C_FIELD(obj, u16 *, 0x60) = M2C_FIELD(obj, u16 *, 0x60) + 1;
        } else {
            M2C_FIELD(obj, u16 *, 0x60) = M2C_FIELD(obj, u16 *, 0x60) + ((M2C_FIELD(obj, s32 *, 0x98)) - prevTime);
        }
        limit = M2C_FIELD(obj, u16 *, 0x62);
        if (limit < (u16) M2C_FIELD(obj, u16 *, 0x60)) {
            M2C_FIELD(obj, u16 *, 0x60) = limit;
        }
    }
    return done & 0xFF;
}

