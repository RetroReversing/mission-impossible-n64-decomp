void func_8000ED7C(void *);
f32 func_80067D04(f32);
s32 func_8006C364(void);
void func_80062AD8(s32, s32);
f32 func_80066FAC(f32, f32);
f32 func_800671E0(f32);
f32 func_800672E0(f32);
f32 func_80073A30(f32);
void guLookAtF(void *, s32, s32, s32, f32, f32, f32, f32, f32, f32);
void guMtxCatF(f32 *, void *, void *);
void guMtxIdentF(f32 *);
extern f64 D_80091890;
extern f64 D_80091898;
extern s32 D_80093AE0;
extern u8 D_80093AE6;
extern s32 D_80093BE0;
extern s32 D_80093BE4;
extern s32 D_80093BE8;
extern s32 D_80093BEC;
extern s32 D_80093BF0;
extern s32 D_80093BF8;
extern f32 D_80093C38;
extern f32 D_80093C3C;
extern f32 D_80093C40;
extern f32 D_80093C48;
extern f32 D_80093C4C;
extern f32 D_80093C50;
extern f32 D_80093C58;
extern f32 D_80093C5C;
extern f32 D_80093C60;
extern s32 D_80093C78;
extern s16 D_800B994C;

void func_800306A4(void **arg0) {
    f32 sp28[3];
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1_2;
    f32 var_fv0;
    f64 temp_fs1;
    s16 i;
    s32 *temp_s3;
    s32 var_s1;
    s32 var_v0;
    u16 temp_a0;
    u16 var_v1;
    s32 *var_s0;
    s32 temp_v0_2;

    temp_s3 = (s32 *) *arg0;
    D_80093BF0 = 0;
    temp_s3[0] = 0xBC003806;
    temp_s3[1] = D_80093BE8;
    if (D_80093AE6 != 0) {
        var_v0 = D_80093BE0;
    } else {
        var_v0 = D_80093BE4;
    }
    D_80093BE8 = var_v0;
    func_8000ED7C(sp28);
    guLookAtF(&D_80093BF8, 0, 0, 0, -sp28[0], 0.0f, sp28[2], 0.0f, 1.0f, 0.0f);
    temp_fa0 = (sp28[0] * sp28[0]) + (sp28[2] * sp28[2]);
    var_fv0 = func_80073A30(temp_fa0);
    if (var_fv0 != var_fv0) {
        var_fv0 = func_80073A30(temp_fa0);
    }
    temp_fs1 = D_80091890;
    temp_fs0 = (f32) (((f64) func_80067D04((f32) ((f64) (func_80066FAC(sp28[1], var_fv0) * 180.0f) / temp_fs1)) * temp_fs1) / D_80091898);
    temp_fs0_2 = func_800672E0(temp_fs0);
    temp_fs1_2 = func_800671E0(temp_fs0);
    guMtxIdentF(&D_80093C38);
    D_80093C38 = 1.0f;
    D_80093C50 = temp_fs0_2;
    D_80093C4C = temp_fs1_2;
    D_80093C58 = 0.0f;
    D_80093C40 = 0.0f;
    D_80093C60 = temp_fs1_2;
    D_80093C48 = 0.0f;
    D_80093C3C = 0.0f;
    D_80093C5C = -temp_fs0_2;
    guMtxCatF(&D_80093C38, &D_80093BF8, &D_80093C78);
    var_s1 = D_80093BEC;
    D_800B994C = -1;
    i = 0;
    if (D_80093AE0 > 0) {
        var_s0 = (s32 *) ((char *) var_s1 + 0xA0);
        loop_1: {
            if (*(s8 *) ((char *) var_s0 + 0x16) == 1) {
                if (*(s16 *) ((char *) var_s0 + 0x14) > 0) {
                    temp_v0_2 = func_8006C364();
                    temp_a0 = *(u16 *) ((char *) var_s0 + 0x12);
                    var_v1 = temp_v0_2 - *var_s0;
                    if (temp_a0 < var_v1) {
                        var_v1 = temp_a0;
                    }
                    *var_s0 = temp_v0_2;
                    *(s16 *) ((char *) var_s0 + 0x14) = (s16) ((u16) *(s16 *) ((char *) var_s0 + 0x14) - var_v1);
                } else {
                    func_80062AD8(var_s1, 2);
                }
            }
            var_s0 = (s32 *) ((char *) var_s0 + 0xB8);
            i++;
            var_s1 += 0xB8;
        } if (i < D_80093AE0) goto loop_1;
    }
    *arg0 = temp_s3 + 2;
    D_80093AE6 ^= 1;
}
