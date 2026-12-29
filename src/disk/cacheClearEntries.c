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

M2C_UNK taskPoolFree(s32);                         /* extern */

/* Frees the data of each entry in a cache table and zeroes the entries. Used by cacheTableFree before it frees the entry block. */ void cacheClearEntries(void *table) {
    s32 entryData;
    s32 entryOffset;
    s32 i;

    if (M2C_FIELD(table, s32 *, 8) != 0) {
        i = 0;
        if (M2C_FIELD(table, u16 *, 0) != 0) {
            do {
                entryOffset = (i & 0xFFFF) * 0x10;
                entryData = M2C_FIELD((entryOffset + M2C_FIELD(table, s32 *, 8)), s32 *, 8);
                if (entryData != 0) {
                    taskPoolFree(entryData);
                    *(s16 *)(entryOffset + M2C_FIELD(table, s32 *, 8)) = 0;
                    M2C_FIELD((entryOffset + M2C_FIELD(table, s32 *, 8)), s8 *, 2) = 0;
                    M2C_FIELD((entryOffset + M2C_FIELD(table, s32 *, 8)), s8 *, 3) = 0;
                    M2C_FIELD((entryOffset + M2C_FIELD(table, s32 *, 8)), s32 *, 8) = 0;
                    M2C_FIELD((entryOffset + M2C_FIELD(table, s32 *, 8)), s32 *, 4) = 0;
                    M2C_FIELD((entryOffset + M2C_FIELD(table, s32 *, 8)), s32 *, 0xC) = 0;
                }
                i += 1;
            } while ((u32) (i & 0xFFFF) < (u16) M2C_FIELD(table, u16 *, 0));
        }
    }
}

