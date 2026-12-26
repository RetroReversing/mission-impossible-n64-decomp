#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_80002624(void *, s32);
s32 func_80003620(void);
s16 func_8000362C(void);
s32 func_80003B2C(void *);
void func_80003B8C(void *, f32);
f32 func_80067D04(f32);
f32 func_80066FAC(f32, f32);
extern f64 D_800913F0;
extern void *D_800BAB7C;

void func_800138EC(void) {
    void *best = NULL;
    u32 bestKey = -1;
    void **p;
    s32 i;
    void *obj;
    f32 d;
    f32 f;

    p = (void **) func_80003620();
    for (i = 0; i < func_8000362C(); i++) {
        obj = *p;
        if (M2C_FIELD(obj, u8 *, 0x12) == 0 && M2C_FIELD(obj, u8 *, 0x13) != 0 && (func_80003B2C(obj) & 0xFF) && !(func_80002624(obj, 1) & 0xFF) && (M2C_FIELD(obj, u32 *, 0x54) < bestKey)) {
            d = M2C_FIELD(obj, f32 *, 0x1C) - M2C_FIELD(D_800BAB7C, f32 *, 0x1C);
            if (d < 0.0f) {
                if (-d < 200.0f) {
                    goto take;
                }
            } else if (d < 200.0f) {
take:

                if (!(func_80002624(obj, 2) & 0xFF)) {
                    best = obj;
                    bestKey = M2C_FIELD(obj, u32 *, 0x54);
                }
            }
        }
        p++;
    }
    if (best != NULL && (s32) bestKey <= 0x0134FD8F) {
        f = (f32) -((f64) (func_80066FAC(M2C_FIELD(D_800BAB7C, f32 *, 0x20) - M2C_FIELD(best, f32 *, 0x20), M2C_FIELD(D_800BAB7C, f32 *, 0x18) - M2C_FIELD(best, f32 *, 0x18)) * 180.0f) / D_800913F0) - 85.0f;
        func_80067D04(f);
        func_80003B8C(D_800BAB7C, f);
    }
}

