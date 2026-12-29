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

u16 findAreaHeight(s32, s32, s32, s32);          /* extern */
u16 floorHeightAt(s32, s32, s32);                   /* extern */
extern void *shooterObj;
extern void *shooterModel;
extern u16 equippedWeaponId;
extern s32 playerFlags;
extern u16 savedShooterY;

/* While the shooter is active, updates savedShooterY from its linked object, the floor, or the area height, and stores the height change in the state at shooterModel + 0x82. */ void updateShooterHeight(void) {
    u16 prevHeight;
    u16 newHeight;
    void *linkedObj;

    if (((*(u16 *)((s8 *)shooterModel + 0x6C)) == equippedWeaponId) && ((*(u8 *)((s8 *)shooterModel + 0x6E)) != 0)) {
        linkedObj = (*(s32 **)((s8 *)shooterObj + 0x60));
        playerFlags &= 0xFF7FFFFF;
        prevHeight = savedShooterY;
        do { if (linkedObj != NULL) {
            savedShooterY = ((*(u16 *)((s8 *)(*(s32 **)((s8 *)linkedObj + 4)) + 0xC)));
        } else if ((s16) prevHeight == 0x7FFF) {
            newHeight = floorHeightAt((s32) (*(f32 *)((s8 *)shooterObj + 0x18)), (s32) (*(f32 *)((s8 *)shooterObj + 0x20)), (s32) (*(f32 *)((s8 *)shooterObj + 0x1C)));
            savedShooterY = newHeight;
        } else {
            newHeight = findAreaHeight((s32) (*(f32 *)((s8 *)shooterObj + 0x18)), (s32) (*(f32 *)((s8 *)shooterObj + 0x20)), (s32) (*(f32 *)((s8 *)shooterObj + 0x1C)), 0xA);
            savedShooterY = newHeight;
        } } while (0);
        prevHeight -= savedShooterY;
        (*(s16 *)((s8 *)shooterModel + 0x82)) = prevHeight;
    }
}

