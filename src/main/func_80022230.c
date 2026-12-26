#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80002624(void *, s32);
f32 func_80067D04(f32);
f32 func_80066FAC(f32, f32);
f32 func_800672E0(f32);
s32 func_80067500(f32, f32 *, f32 *);
extern f64 D_800915B8;
extern f64 D_800915C0;

s32 func_80022230(void *arg0, void *arg1, f32 *arg2, s32 arg3) {
    f32 sp[8];
    f32 fs1;
    f32 fs2;
    f32 t;
    f32 ang;
    f64 k;
    void *temp_v0;
    u8 temp_v1;

    temp_v1 = *(u8 *)((u8 *)arg0 + 0x12);
    if (temp_v1 == 1) {
        temp_v0 = *(void **)((u8 *)arg0 + 4);
        if (arg3 & 0xFF) {
            if (!(*(u8 *)((u8 *)temp_v0 + 0x1D) & 1)) {
                return 0;
            }
        } else {
            if (!(*(u8 *)((u8 *)temp_v0 + 0x1D) & 2)) {
                return 0;
            }
        }
        sp[4] = (f32)(((s16 *)temp_v0)[2] + ((s16 *)temp_v0)[5]) / 2.0f;
        sp[6] = (f32)(((s16 *)temp_v0)[4] + ((s16 *)temp_v0)[7]) / 2.0f;
        fs1 = (*(f32 *)((u8 *)temp_v0 + 0x10) * *(f32 *)((u8 *)temp_v0 + 0x10)) +
              (*(f32 *)((u8 *)temp_v0 + 0x18) * *(f32 *)((u8 *)temp_v0 + 0x18));
    } else {
        if (temp_v1 == 0) {
            if (func_80002624(arg0, 2) & 0xFF) {
                return 0;
            }
            if (func_80002624(arg0, 0x200) & 0xFF) {
                return 0;
            }
        }
        {
            void *temp_a1 = *(void **)((u8 *)arg0 + 4);
            sp[4] = *(f32 *)((u8 *)arg0 + 0x18) + *(f32 *)((u8 *)temp_a1 + 0x44);
            fs1 = 2500.0f;
            sp[6] = *(f32 *)((u8 *)arg0 + 0x20) + *(f32 *)((u8 *)temp_a1 + 0x4C);
        }
    }

    sp[0] = sp[4] - *(f32 *)arg1;
    sp[2] = sp[6] - *(f32 *)((u8 *)arg1 + 8);
    if (sp[0] == 0.0f && sp[2] == 0.0f) {
        return 1;
    }
    fs2 = (sp[0] * sp[0]) + (sp[2] * sp[2]);
    if (fs2 <= fs1) {
        return 1;
    }
    ang = func_80066FAC(sp[0], sp[2]) * 180.0f;
    k = D_800915B8;
    t = func_800672E0((f32)(((f64)func_80067D04(func_80067D04((f32)((f64)ang / k)) - *arg2) * k) / D_800915C0));
    if (fs1 < fs2 * t * t) {
        return 0;
    }
    func_80067500(-*arg2, &sp[0], &sp[2]);
    if (sp[2] < 0.0f) {
        return 0;
    }
    return 1;
}

