#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 D_80000300;

typedef struct {
    char pad0[0x14];
    u16 m14;
    char pad16[0x1A];
    u16 m30;
    char pad32[0x2];
    f32 m34;
    f32 m38;
    f32 m3C;
} Rec_func_80003F98_arg0;

void func_80003F98(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    u16 var_v0;

    (((Rec_func_80003F98_arg0 *) arg0)->m34) = (f32) arg1;
    (((Rec_func_80003F98_arg0 *) arg0)->m38) = (f32) arg2;
    (((Rec_func_80003F98_arg0 *) arg0)->m3C) = (f32) arg3;
    if ((arg1 != 0) || (arg2 != 0) || (arg3 != 0)) {
        (((Rec_func_80003F98_arg0 *) arg0)->m30) = 0xFFFF;
        if (D_80000300 == 0) {
            (((Rec_func_80003F98_arg0 *) arg0)->m34) = (f32) ((((Rec_func_80003F98_arg0 *) arg0)->m34) * 1.2f);
            (((Rec_func_80003F98_arg0 *) arg0)->m38) = (f32) ((((Rec_func_80003F98_arg0 *) arg0)->m38) * 1.2f);
            (((Rec_func_80003F98_arg0 *) arg0)->m3C) = (f32) ((((Rec_func_80003F98_arg0 *) arg0)->m3C) * 1.2f);
        }
        var_v0 = (((Rec_func_80003F98_arg0 *) arg0)->m14) | 8;
    } else {
        (((Rec_func_80003F98_arg0 *) arg0)->m30) = 0;
        var_v0 = (((Rec_func_80003F98_arg0 *) arg0)->m14) & 0xFFF7;
    }
    (((Rec_func_80003F98_arg0 *) arg0)->m14) = var_v0;
}
