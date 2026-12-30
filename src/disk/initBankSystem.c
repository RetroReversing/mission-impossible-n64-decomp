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

int getBankEntryCount(char *); /* matched callee */
s32 cacheCreateTable(M2C_UNK, M2C_UNK);                /* extern */
s8 *loadArchive(M2C_UNK *, M2C_UNK *);            /* extern */
extern s32 osTvType;
extern s32 bankSlots;
extern s8 *bankDataBase;
extern s16 bankArchiveEntryCount;
extern M2C_UNK D_801470;
extern M2C_UNK D_82A280;

/* Loads the bank archive, records its entry count and creates the bank cache table. The cache size depends on TV type. */
void initBankSystem(void) {
    M2C_UNK cacheSize;
    s8 *archive;

    archive = loadArchive(&D_801470, &D_82A280);
    bankDataBase = archive;
    bankArchiveEntryCount = getBankEntryCount(archive);
    cacheSize = 0xBB8;
    if (osTvType != 0) {
        cacheSize = 0xE10;
    }
    bankSlots = cacheCreateTable(0xA, cacheSize);
}
