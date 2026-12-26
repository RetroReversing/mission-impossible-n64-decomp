typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 func_800258E4(); /* extern */
M2C_UNK func_80067500(M2C_UNK, f32 *, f32 *);
extern f64 D_80091370;
extern u16 D_800BAB08;
extern M2C_UNK D_800BAB18;
extern f32 D_800BAB1C;
extern f32 D_800BAB20;
extern f32 D_800BAB60;
extern f32 D_800BABA4;
extern f32 D_800BABAC;
extern f32 D_800BABB4;
extern f32 D_800BABB8;
extern u8 D_800BABBC[];
extern f32 D_800BABC0;
extern f32 D_800BABC4;
extern void *D_800BAC70;
extern void *D_800BAC74;

s32 func_80011338(void) {
    f32 sp10;
    f32 sp18;
    f32 sp20[2];
    f32 sp28;
    f32 sp30;
    f32 sp38;
    f32 sp40;
    f32 sp48;
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;

    M2C_FIELD(&D_800BAB18, f32 *, 0) = (f32) ((M2C_FIELD(D_800BAC70, f32 *, 0x18) + M2C_FIELD(D_800BAC74, f32 *, 0x18)) / 2.0f);
    D_800BAB1C = M2C_FIELD(D_800BAC70, f32 *, 0x1C) + 35.0f;
    D_800BAB20 = (M2C_FIELD(D_800BAC70, f32 *, 0x20) + M2C_FIELD(D_800BAC74, f32 *, 0x20)) / 2.0f;
    temp_fv0 = M2C_FIELD(D_800BAC70, f32 *, 0x18) - M2C_FIELD(D_800BAC74, f32 *, 0x18);
    sp10 = temp_fv0;
    temp_ft0 = M2C_FIELD(D_800BAC70, f32 *, 0x20) - M2C_FIELD(D_800BAC74, f32 *, 0x20);
    sp18 = temp_ft0;
    temp_fv0_2 = (f32) ((f64) temp_fv0 * D_80091370);
    sp10 = temp_fv0_2;
    sp20[0] = temp_fv0_2;
    temp_fv1 = (f32) ((f64) temp_ft0 * D_80091370);
    sp18 = temp_fv1;
    sp28 = temp_fv1;
    func_80067500(0x42480000, sp20, &sp28);
    temp_fv1_2 = M2C_FIELD(&D_800BAB18, f32 *, 0) + sp20[0];
    temp_fv0_3 = D_800BAB20 + sp28;
    sp28 = sp18;
    sp20[0] = sp10;
    sp30 = temp_fv1_2;
    sp38 = temp_fv0_3;
    func_80067500(0xC2480000, sp20, &sp28);
    temp_ft2 = D_800BABA4 - sp30;
    temp_ft1 = D_800BABAC - sp38;
    temp_fa0 = M2C_FIELD(&D_800BAB18, f32 *, 0) + sp20[0];
    temp_fv1_3 = D_800BABA4 - temp_fa0;
    temp_ft3 = D_800BAB20 + sp28;
    temp_ft0_2 = D_800BABAC - temp_ft3;
    sp40 = temp_fa0;
    sp48 = temp_ft3;
    if (((temp_ft2 * temp_ft2) + (temp_ft1 * temp_ft1)) < ((temp_fv1_3 * temp_fv1_3) + (temp_ft0_2 * temp_ft0_2))) {
        temp_s0 = &D_800BAB18 + 0x98;
        M2C_FIELD(&D_800BAB18, f32 *, 0x98) = sp30;
        M2C_FIELD(D_800BABBC, f32 *, 0) = sp30;
        temp_fv0_4 = M2C_FIELD(D_800BAC70, f32 *, 0x1C) + 80.0f;
        D_800BABB8 = sp38;
        D_800BABC4 = sp38;
        D_800BABB4 = temp_fv0_4;
        D_800BABC0 = temp_fv0_4;
        var_v0_2 = 1;
        if (!(func_800258E4(temp_fa0, sp30, temp_s0, &D_800BAB18, 1) & 0xFF)) {
            var_v0_2 = 1;
            if (!(func_800258E4((u32)temp_s0, (u32)(D_800BAC70 + 0x18), (void *)1) & 0xFF)) {
                var_v0_2 = 1;
                if (!(func_800258E4((u32)temp_s0, (u32)(D_800BAC74 + 0x18), (void *)1) & 0xFF)) {
                    var_v0_2 = 0;
                }
            }
        }
        if (var_v0_2 & 0xFF) {
            temp_s0_2 = D_800BABBC - 0xC;
            M2C_FIELD(D_800BABBC, f32 *, -0xC) = sp40;
            M2C_FIELD(D_800BABBC, f32 *, 0) = sp40;
            temp_fv0_5 = M2C_FIELD(D_800BAC70, f32 *, 0x1C) + 80.0f;
            D_800BABB8 = sp48;
            D_800BABC4 = sp48;
            D_800BABB4 = temp_fv0_5;
            D_800BABC0 = temp_fv0_5;
            var_v0_3 = 1;
            if (!(func_800258E4((u32)temp_s0_2, (u32)(D_800BABBC - 0xA4), (void *)1) & 0xFF)) {
                var_v0_3 = 1;
                if (!(func_800258E4((u32)temp_s0_2, (u32)(D_800BAC70 + 0x18), (void *)1) & 0xFF)) {
                    var_v0_3 = 1;
                    if (!(func_800258E4((u32)temp_s0_2, (u32)(D_800BAC74 + 0x18), (void *)1) & 0xFF)) {
                        var_v0_3 = 0;
                    }
                }
            }
            goto block_19;
        }
        goto block_20;
    }
    temp_s0_3 = &D_800BAB18 + 0x98;
    M2C_FIELD(&D_800BAB18, f32 *, 0x98) = temp_fa0;
    M2C_FIELD(D_800BABBC, f32 *, 0) = temp_fa0;
    temp_fv0_6 = M2C_FIELD(D_800BAC70, f32 *, 0x1C) + 80.0f;
    D_800BABB8 = temp_ft3;
    D_800BABC4 = temp_ft3;
    D_800BABB4 = temp_fv0_6;
    D_800BABC0 = temp_fv0_6;
    var_v0_4 = 1;
    if (!(func_800258E4(temp_fa0, sp30, temp_s0_3, &D_800BAB18, 1) & 0xFF)) {
        var_v0_4 = 1;
        if (!(func_800258E4((u32)temp_s0_3, (u32)(D_800BAC70 + 0x18), (void *)1) & 0xFF)) {
            var_v0_4 = 1;
            if (!(func_800258E4((u32)temp_s0_3, (u32)(D_800BAC74 + 0x18), (void *)1) & 0xFF)) {
                var_v0_4 = 0;
            }
        }
    }
    if (var_v0_4 & 0xFF) {
        temp_s0_4 = D_800BABBC - 0xC;
        M2C_FIELD(D_800BABBC, f32 *, -0xC) = sp30;
        M2C_FIELD(D_800BABBC, f32 *, 0) = sp30;
        temp_fv0_7 = M2C_FIELD(D_800BAC70, f32 *, 0x1C) + 80.0f;
        D_800BABB8 = sp38;
        D_800BABC4 = sp38;
        D_800BABB4 = temp_fv0_7;
        D_800BABC0 = temp_fv0_7;
        var_v0_3 = 1;
        if (!(func_800258E4((u32)temp_s0_4, (u32)(D_800BABBC - 0xA4), (void *)1) & 0xFF)) {
            var_v0_3 = 1;
            if (!(func_800258E4((u32)temp_s0_4, (u32)(D_800BAC70 + 0x18), (void *)1) & 0xFF)) {
                var_v0_3 = 1;
                if (!(func_800258E4((u32)temp_s0_4, (u32)(D_800BAC74 + 0x18), (void *)1) & 0xFF)) {
                    var_v0_3 = 0;
                }
            }
        }
block_19:
        var_v0 = 0;
        if (!(var_v0_3 & 0xFF)) {
            goto block_20;
        }
    } else {
block_20:
        var_v0 = 1;
        D_800BAB60 = 55.0f;
        D_800BAB08 |= 2;
    }
    return var_v0;
}
