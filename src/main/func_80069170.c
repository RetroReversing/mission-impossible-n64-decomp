#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_80068CF0(void *, u32);
s32 func_80083610(M2C_UNK, s32);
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
    while (i < M2C_FIELD(arg0, u32 *, 0) && func_80083610(arg1, get(arg0, i)) != 0) i++;
    if (i < M2C_FIELD(arg0, u32 *, 0)) return i;
    return -1;
}
s32 func_80069170(void *arg0, M2C_UNK arg1) {
    s32 r = 0;
    s32 i = find(arg0, arg1);
    if (i != -1) r = func_80068CF0(arg0, i);
    return r;
}

