#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef struct { s32 a; s32 b; s32 c; } Vec3;

s32 func_800025F0(void *, s32);
M2C_UNK updateObjVisibility(void *);
M2C_UNK func_800060E8(void *, M2C_UNK, Vec3 *);
s32 getPlayer(void);
M2C_UNK func_80053CDC(void *);

void func_800017E8(void *arg0) {
    Vec3 tmp;
    void *temp_s0;

    temp_s0 = *(void **)((s8 *)arg0 + 4);
    func_80053CDC(temp_s0);
    if (*(s32 *)((s8 *)temp_s0 + 0x68) == 0) {
        *((s8 *)temp_s0 + 0x5E) = 0;
        return;
    }
    if ((*(u16 *)((s8 *)temp_s0 + 0x62) != 0) && (*(s32 *)((s8 *)temp_s0 + 0x88) == 0)) {
        *((s8 *)temp_s0 + 0x5E) = 0;
        return;
    }
    tmp = *(Vec3 *)((s8 *)arg0 + 0x18);
    func_800060E8(temp_s0, 0, &tmp);
    if ((arg0 != (void *)getPlayer()) && !(func_800025F0(arg0, 0x400) & 0xFF)) {
        updateObjVisibility(arg0);
    }
}

