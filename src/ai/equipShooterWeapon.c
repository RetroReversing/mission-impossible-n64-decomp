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

s16 findAreaHeight(s32, s32, s32, M2C_UNK);          /* extern */
s16 floorHeightAt(s32, s32, s32);                   /* extern */
M2C_UNK playAnim(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
extern void *shooterObj;
extern s32 shooterModel;
extern s16 equippedWeaponId;
extern s32 playerFlags;
extern s16 savedShooterY;

typedef struct {
    char pad0[0x18];
    f32 m18;
    f32 m1C;
    f32 m20;
    char pad24[0x3C];
    void *m60;
} Rec_func_8003C778_D_80093D58;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_8003C778_temp_a1;

/* Equips a weapon on the shooter and saves the height the shooter fires from: the height of its target
 * if it has one, else the floor height, else the area height. */
void equipShooterWeapon(s16 weaponId) {
    u16 height;
    void *target;

    target = (((Rec_func_8003C778_D_80093D58 *) shooterObj)->m60);
    equippedWeaponId = weaponId;
    playerFlags |= 0x800000;
    if (target != NULL) {
        height = M2C_FIELD((((Rec_func_8003C778_temp_a1 *) target)->m4), u16 *, 0xC);
        do { savedShooterY = (s16) height; } while (0);
    } else if (savedShooterY == 0x7FFF) {
        height = floorHeightAt((s32) (((Rec_func_8003C778_D_80093D58 *) shooterObj)->m18), (s32) (((Rec_func_8003C778_D_80093D58 *) shooterObj)->m20), (s32) (((Rec_func_8003C778_D_80093D58 *) shooterObj)->m1C));
        do { savedShooterY = (s16) height; } while (0);
    } else {
        height = findAreaHeight((s32) (((Rec_func_8003C778_D_80093D58 *) shooterObj)->m18), (s32) (((Rec_func_8003C778_D_80093D58 *) shooterObj)->m20), (s32) (((Rec_func_8003C778_D_80093D58 *) shooterObj)->m1C), 0xA);
        do { savedShooterY = (s16) height; } while (0);
    }
    do { playAnim(shooterModel, weaponId & 0xFFFF, 0, 0xA); } while (0);
}

