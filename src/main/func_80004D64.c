#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 D_80000300;

typedef struct {
    char pad0[0x14];
    u16 m14;
    char pad16[0x2];
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    u16 m30;
    char pad32[0x2];
    f32 m34;
    f32 m38;
    f32 m3C;
    char pad40[0x30];
    s32 m70;
} Rec_func_80004D64_arg0;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_80004D64_arg1;

void func_80004D64(void *arg0, void *arg1, s16 arg2) {
    Rec_func_80004D64_arg0 *a = (Rec_func_80004D64_arg0 *)arg0;
    Rec_func_80004D64_arg1 *b = (Rec_func_80004D64_arg1 *)arg1;

    if (arg2 != 0) {
        a->m24 = (f32)b->m0;
        a->m28 = (f32)b->m2;
        a->m2C = (f32)b->m4;
        if (D_80000300 != 0) {
            a->m30 = (u16)((arg2 * 0x3C) / 100);
        } else {
            a->m30 = (u16)((s32)(arg2 + (((u32)arg2 >> 15) & 1)) >> 1);
        }
        if (a->m30 == 0) {
            a->m30 = 1U;
        }
        a->m70 = 0;
        a->m34 = (f32)a->m18;
        a->m38 = (f32)a->m1C;
        a->m3C = (f32)a->m20;
        a->m14 = (u16)(a->m14 | 0x1008);
    }
}

