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

void * getCurrentSlot(void); /* matched callee */
M2C_UNK saveMenuCursor();                            /* extern */
M2C_UNK refreshMenuUnlocks();                            /* extern */

/* Sets the starting item and sub-item unlock counts for both menu modes in the current save slot, then refreshes the menu and saves the slot. */ void setStartingUnlocks(s8 itemCount, s8 subCount) {
    void *slot;

    slot = getCurrentSlot();
    M2C_FIELD(slot, s8 *, 4) = itemCount;
    M2C_FIELD(slot, s8 *, 5) = itemCount;
    M2C_FIELD(slot, s8 *, 7) = subCount;
    M2C_FIELD(slot, s8 *, 8) = subCount;
    refreshMenuUnlocks();
    saveMenuCursor();
}

