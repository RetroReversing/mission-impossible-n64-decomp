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

void func_80002600(void *, s32); /* matched callee */
s32 func_80002624(void *, s32); /* matched callee */
s32 func_80003620(void); /* matched callee */
s16 func_8000362C(void); /* matched callee */
s32 func_80003B2C(void *); /* matched callee */
s32 func_8003C348(s32); /* matched callee */
s32 func_8003D330(void); /* matched callee */
M2C_UNK func_80002610(void *, M2C_UNK);             /* extern */
M2C_UNK func_80004244(void *, u16);                 /* extern */
M2C_UNK func_8000D014(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_8001DBA0(void *, void *, void *, s16);     /* extern */
M2C_UNK func_800200B0(void *, void *, void *);      /* extern */
M2C_UNK func_80055C90(void *);                      /* extern */
extern f64 D_80091568;
extern f64 D_80091570;
extern u8 D_800A7A50;
extern u32 D_800A9200;
extern u32 D_800A9844;
extern s16 D_800A984A;
extern u8 D_800BA8FA;

void func_8001FC18(void *arg0, void *arg1) {
    f32 sp10;
    f32 sp18;
    f32 sp20;
    f32 sp28;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv0;
    f32 var_fv1;
    f64 var_ft0;
    f64 var_ft0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;
    s32 var_s3;
    void *temp_a0;
    void *temp_s0;

    if (arg0 == func_8003D330()) {
        sp10 = M2C_FIELD(arg0, f32 *, 0x18) + M2C_FIELD(arg1, f32 *, 0);
        var_s3 = 0;
        sp18 = M2C_FIELD(arg0, f32 *, 0x20) + M2C_FIELD(arg1, f32 *, 8);
        var_s2 = func_80003620();
loop_2:
        if (var_s3 < func_8000362C()) {
            temp_s0 = *(s32 *)var_s2;
            if (M2C_FIELD(temp_s0, u8 *, 0x12) == 1) {
                temp_a0 = M2C_FIELD(temp_s0, M2C_UNK **, 4);
                temp_fv0 = (f32) (M2C_FIELD(temp_a0, s16 *, 4) + M2C_FIELD(temp_a0, s16 *, 0xA)) / 2.0f;
                sp20 = temp_fv0;
                temp_ft0 = (f32) (M2C_FIELD(temp_a0, s16 *, 8) + M2C_FIELD(temp_a0, s16 *, 0xE)) / 2.0f;
                temp_fv1 = sp10 - temp_fv0;
                temp_fv0_2 = sp18 - temp_ft0;
                var_fv1 = (temp_fv1 * temp_fv1) + (temp_fv0_2 * temp_fv0_2);
                sp28 = temp_ft0;
                if (var_fv1 >= 2.1474836e9f) {
                    var_fv0 = var_fv1 - 2.1474836e9f;
                    goto block_10;
                }
                goto block_9;
            }
            temp_fv1_2 = sp10 - M2C_FIELD(temp_s0, f32 *, 0x18);
            temp_fv0_3 = sp18 - M2C_FIELD(temp_s0, f32 *, 0x20);
            var_fv1 = (temp_fv1_2 * temp_fv1_2) + (temp_fv0_3 * temp_fv0_3);
            if (var_fv1 >= 2.1474836e9f) {
                var_fv0 = var_fv1 - 2.1474836e9f;
block_10:
                M2C_FIELD(temp_s0, s32 *, 0x54) = (s32) ((s32) var_fv0 | 0x80000000);
            } else {
block_9:
                M2C_FIELD(temp_s0, s32 *, 0x54) = (s32) var_fv1;
            }
            if ((func_8003C348(8) & 0xFF) && (func_80003B2C(temp_s0) & 0xFF)) {
                if (M2C_FIELD(temp_s0, u8 *, 0x12) != 1) {
                    if ((M2C_FIELD(temp_s0, u8 *, 0x13) != 0) && ((func_8001DBA0(arg0, temp_s0, arg1, D_800A984A) << 0x10) != 0)) {
                        M2C_FIELD(arg0, M2C_UNK **, 0x5C) = temp_s0;
                    }
                }
            }
            if ((M2C_FIELD(temp_s0, u8 *, 0x12) == 0) && (M2C_FIELD(temp_s0, u8 *, 0x13) != 0) && !(func_80002624(temp_s0, 0x200) & 0xFF)) {
                if (func_80003B2C(temp_s0) & 0xFF) {
                    temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x54);
                    var_ft0 = (f64) temp_v0;
                    if (temp_v0 < 0) {
                        var_ft0 += D_80091568;
                    }
                    if ((f32) var_ft0 < 40000.0f) {
                        func_800200B0(arg0, temp_s0, arg1);
                    }
                }
                if (!(func_80002624(temp_s0, 2) & 0xFF) && (((D_800BA8FA != 0) && ((u32) M2C_FIELD(temp_s0, s32 *, 0x54) < (u32) D_800A9844)) || ((D_800A7A50 != 0) && ((u32) M2C_FIELD(temp_s0, s32 *, 0x54) < 0x384U)) || ((func_80002624(func_8003D330(), 1) & 0xFF) && ((u32) M2C_FIELD(temp_s0, s32 *, 0x54) < (u32) D_800A9200)))) {
                    func_80002600(temp_s0, 0x40);
                }
            }
            if ((M2C_FIELD(temp_s0, u8 *, 0x12) == 2) && !(func_80002624(temp_s0, 0x80) & 0xFF) && !(func_80002624(temp_s0, 0x200) & 0xFF)) {
                temp_v0_2 = M2C_FIELD(temp_s0, s32 *, 0x54);
                var_ft0_2 = (f64) temp_v0_2;
                if (temp_v0_2 < 0) {
                    var_ft0_2 += D_80091570;
                }
                if ((f32) var_ft0_2 < 3600.0f) {
                    temp_ft0_2 = M2C_FIELD(arg0, f32 *, 0x1C) - M2C_FIELD(temp_s0, f32 *, 0x1C);
                    if (temp_ft0_2 < 0.0f) {
                        if (!(-temp_ft0_2 < 150.0f)) {
                            var_s2 += 4;
                        } else {
                            goto block_44;
                        }
                    } else {
                        if (temp_ft0_2 < 150.0f) {
block_44:
                            func_80002600(temp_s0, 0x80);
                            func_80002600(temp_s0, 0x200);
                            func_8000D014(7, 0, 0);
                            func_80055C90(temp_s0);
                            func_80002600(temp_s0, 0x20);
                            if (M2C_FIELD(temp_s0, u16 *, 0x68) != 0xFFFF) {
                                func_80002610(temp_s0, 0x20);
                                func_80004244(temp_s0, M2C_FIELD(temp_s0, u16 *, 0x68));
                            }
                        }
                        goto block_46;
                    }
                } else {
                    goto block_46;
                }
            } else {
block_46:
                var_s2 += 4;
            }
            var_s3 += 1;
            goto loop_2;
        }
    }
}
