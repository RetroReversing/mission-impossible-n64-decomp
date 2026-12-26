#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern struct { f32 value; } D_800BAB0C;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern f32 D_800BAB18;
extern f32 D_800BAB1C;
extern f32 D_800BAB20;
extern u16 D_800BAB5C;
extern u8 D_800BAB8B;

void func_80013478(s16 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 *p;

    D_800BAB18 = arg1;
    D_800BAB1C = arg2;
    D_800BAB20 = arg3;
    if (arg0 != 0) {
        D_800BAB0C.value += (arg1 - D_800BAB0C.value) / (f32) arg0;
        if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
            D_800BAB10 = arg2;
        } else {
            p = &D_800BAB10;
            *p += (arg2 - *p) / (f32) arg0;
        }
        p = &D_800BAB14;
        *p += (arg3 - *p) / (f32) arg0;
        return;
    }
    D_800BAB0C.value = arg1;
    D_800BAB10 = arg2;
    D_800BAB14 = arg3;
}

