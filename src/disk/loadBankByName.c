#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 loadBank(void *, u32);
s32 strCompare(M2C_UNK, s32);
static inline s32 get(void *arg0, u32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0)) {
            return M2C_FIELD(((arg1 * 0x14) + M2C_FIELD(arg0, s32 *, 4)), s32 *, 8);
        }
        return 0;
    }
    return 0;
}
static inline s32 find(void *arg0, M2C_UNK arg1) {
    u32 i;
    i = 0;
    while (i < M2C_FIELD(arg0, u32 *, 0) && strCompare(arg1, get(arg0, i)) != 0) i++;
    if (i < M2C_FIELD(arg0, u32 *, 0)) return i;
    return -1;
}
/* Finds the archive entry with the given name and loads its bank. Returns the bank, or 0 if no entry has that name. */
s32 loadBankByName(void *archive, M2C_UNK name) {
    s32 bank = 0;
    s32 index = find(archive, name);
    if (index != -1) bank = loadBank(archive, index);
    return bank;
}
