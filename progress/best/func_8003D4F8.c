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

M2C_UNK func_8000FD40(M2C_UNK, void *, M2C_UNK, s16); /* extern */
f32 func_80066FAC(f32, f32);                        /* extern */
M2C_UNK func_80067500();      /* extern */
f32 func_80073A30(f32);                             /* extern */
extern f64 D_80091D58;
extern void *D_80093D58;
extern void *D_80093EC8;
extern f32 D_80093ECC;
extern void *D_80093ED0;
extern f32 D_80093ED4;

typedef struct {
    char pad0[0x1C];
    f32 m1C;
} Rec_func_8003D4F8_D_80093EC8;
typedef struct {
    char pad0[0x18];
    f32 m18;
    f32 m1C;
    f32 m20;
} Rec_func_8003D4F8_D_80093D58;
typedef struct {
    char pad0[0x18];
    f32 m18;
    f32 m1C;
    f32 m20;
} Rec_func_8003D4F8_D_80093ED0;

void func_8003D4F8(s32 arg0) {
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    s16 var_a3;
    s32 temp_a0;
    void *var_a1;

    temp_a0 = arg0 & 0xFF;
    if (temp_a0 == 0) {
        sp2C = 0.0f;
        sp28 = 200.0f;
        (((Rec_func_8003D4F8_D_80093EC8 *) D_80093EC8)->m1C) = (f32) (((Rec_func_8003D4F8_D_80093D58 *) D_80093D58)->m1C);
        func_80067500(D_80093ECC, temp_a0, &sp28, &sp2C);
        temp_fv1 = (((Rec_func_8003D4F8_D_80093EC8 *) D_80093EC8)->m1C);
        if ((temp_fv1 - sp2C) < 145.0f) {
            temp_fv0 = temp_fv1 - 145.0f;
            sp2C = temp_fv0;
            if (temp_fv0 > 200.0f) {
                f32 var_fv0_a1;
                temp_fa0 = (temp_fv0 * temp_fv0) - 40000.0f;
                temp_fv0_2 = sqrtf(temp_fa0);
                if (temp_fv0_2 == temp_fv0_2) {
                    var_fv0_a1 = -temp_fv0_2;
                } else {
                    var_fv0_a1 = -func_80073A30(temp_fa0);
                }
                sp28 = var_fv0_a1;
            } else {
                f32 var_fv0_a2;
                temp_fa0_2 = 40000.0f - (temp_fv0 * temp_fv0);
                var_fv0_a2 = sqrtf(temp_fa0_2);
                if (var_fv0_a2 != var_fv0_a2) {
                    var_fv0_a2 = func_80073A30(temp_fa0_2);
                }
                sp28 = var_fv0_a2;
            }
            D_80093ECC = (f32) -((f64) (func_80066FAC(sp2C, sp28) * 180.0f) / D_80091D58);
        }
        var_a1 = D_80093EC8;
        var_a3 = (s16) (s32) -sp2C;
    } else {
        (((Rec_func_8003D4F8_D_80093ED0 *) D_80093ED0)->m18) = (f32) (((Rec_func_8003D4F8_D_80093D58 *) D_80093D58)->m18);
        (((Rec_func_8003D4F8_D_80093ED0 *) D_80093ED0)->m1C) = (f32) (((Rec_func_8003D4F8_D_80093D58 *) D_80093D58)->m1C);
        sp2C = 13.0f;
        sp28 = 150.0f;
        (((Rec_func_8003D4F8_D_80093ED0 *) D_80093ED0)->m20) = (f32) (((Rec_func_8003D4F8_D_80093D58 *) D_80093D58)->m20);
        func_80067500(D_80093ED4, temp_a0, &sp28, &sp2C);
        sp34 = 13.0f;
        sp30 = 10.0f;
        func_80067500(D_80093ED4, (s32) &sp30, &sp34);
        var_a1 = D_80093ED0;
        var_a3 = (s16) (s32) sp34;
    }
    func_8000FD40(0, var_a1, 0, var_a3);
}
