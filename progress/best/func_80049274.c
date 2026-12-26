s32 func_80035DCC(void);
void func_80035E04(void);
s32 func_80035E34(void);
void func_80035E6C(void);
s32 func_80082E90(void);
s32 func_8000D014(s32, s32, s32);
s32 func_8000D5B0(s32);
s32 func_80049960(s32, s32, s16 *);
s32 func_8004B844(u16 *, s16, s16, s32, s8 *);
s32 func_8004E000(s16);
s16 func_8004F17C(u16 *);
s8 func_800508B8(s32);
s32 func_80052618(s32 *);
s32 func_800526AC(s32 *);
s32 func_80052A14(void);
s32 func_8006C2F0(void);
s32 func_8006E35C(s32);
s32 func_8006E530(void);
extern s16 D_800899FA;
extern s32 D_80089E24;
extern s32 D_80089EE0;
extern u16 D_8008AB28;
extern s32 D_8008AB2A;
extern s32 D_8008AB38;
extern u8 D_8008AC2A;
extern u8 D_800A9868;
extern u8 D_800BADD8;

void func_80049274(void) {
    s8 sp18;
    s16 sp1A;
    u8 sp27;
    s32 sp2E;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_7;
    s16 temp_v1_2;
    s16 var_a2;
    s16 var_s0;
    s16 var_s0_2;
    s16 var_s0_3;
    s16 var_s2;
    s16 var_s3;
    s32 temp_v0_4;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 var_fp;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s8 temp_v0_3;
    s8 temp_v0_5;
    u16 *temp_a0;
    u16 *temp_a0_2;
    u16 *temp_v1_3;

    sp2E = 0;
    D_800899FA = 0;
    sp18 = 1;
    var_s2 = func_8004F17C(&D_8008AB28);
    if (var_s2 == 5) {
        var_s2 = 4;
    }
    temp_v1 = var_s2 * 0x5;
    var_s3 = 0;
    if (!(*(&D_8008AB2A + temp_v1) & 1)) {
        var_s3 = func_8004F17C(*(&D_8008AB38 + temp_v1));
    }
loop_4:
    var_s7 = 0;
    var_fp = 0;
    sp27 = 0;
    if (D_8008AB28 != 0) {
        do {
            var_fp += 1;
        } while (*(&D_8008AB28 + ((var_fp & 0xFFFF) * 0x14)) != 0);
    }
    var_s0 = 0;
    func_80052618(&D_80089E24);
    var_v0 = 0 << 0x10;
    do {
        func_80052618(*(s32 *)((var_v0 >> 0xE) + &D_80089EE0));
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
        var_v0 = var_s0 << 0x10;
    } while (temp_v0 < 5);
    func_8000D014(0x51, 0, 0);
    if (sp27 != 0) {
        var_s0_2 = 0;
        func_8006C2F0();
        func_800526AC(&D_80089E24);
        var_v0_2 = 0 << 0x10;
        do {
            func_800526AC(*(s32 *)((var_v0_2 >> 0xE) + &D_80089EE0));
            temp_v0_2 = var_s0_2 + 1;
            var_s0_2 = temp_v0_2;
            var_v0_2 = var_s0_2 << 0x10;
        } while (temp_v0_2 < 5);
        D_800BADD8 = (u8) var_s2;
        D_800A9868 = (u8) var_s3;
        func_80035E6C();
        func_80035E04();
        sp1A = 0;
        if (func_80049960(var_s7, 1, &sp1A) & 0xFF) {
            func_8006E35C(func_80035E34());
            func_8006E35C(func_80035DCC());
            func_8004E000(var_s2);
        }
        var_s2 = (s16) D_800BADD8;
        var_s3 = (s16) D_800A9868;
        func_8000D5B0(0);
        func_8006E35C(func_80035E34());
        func_8006E35C(func_80035DCC());
        goto loop_4;
    }
loop_9:
    func_80082E90();
    func_80052A14();
    var_v0_3 = 1;
    if (D_8008AC2A != 0) {
        var_v0_3 = 0;
        if (!(func_8006E530() & 0xD000)) {
            D_8008AC2A = 0;
            var_v0_3 = 1;
        }
    }
    if (!(var_v0_3 & 0xFF)) {
        func_8004B844(&D_8008AB28, var_s2, var_s3, var_s7, &sp18);
        if (sp27 != 0) {
            goto loop_4;
        }
        goto loop_9;
    }
    if (func_8006E530() & 0x1000) {
        if (func_8004F17C(&D_8008AB28) < var_s2) {
            func_8000D014(0x52, 0, 0);
            D_8008AC2A = 1;
            var_v0_4 = var_s7 & 0xFF;
        } else {
            D_8008AC2A = 1;
            sp27 = 1;
            var_v0_4 = var_s7 & 0xFF;
        }
        if (var_v0_4 == 0) {
            temp_v0_3 = func_800508B8(1);
            if ((temp_v0_3 << 0x18) != 0) {
                temp_v1_2 = var_s2 + temp_v0_3;
                sp18 = 1;
                if (temp_v1_2 < 0) {
                    var_s2 = var_fp - 1;
                } else {
                    var_s2 = temp_v1_2 & -(temp_v1_2 < (var_fp & 0xFFFF));
                }
                temp_v0_4 = var_s2 * 0x5;
                temp_a0 = *(&D_8008AB38 + temp_v0_4);
                if (temp_a0 != NULL) {
                    var_s3 = 0;
                    if (!(*(&D_8008AB2A + temp_v0_4) & 1)) {
                        var_s3 = func_8004F17C(temp_a0);
                    }
                }
                func_8000D014(0x51, 0, 0);
            }
        } else {
            temp_v0_5 = func_800508B8(0);
            if ((temp_v0_5 << 0x18) != 0) {
                var_a2 = var_s3 + temp_v0_5;
                do {
                    if (var_a2 < 0) {
                        var_s3 = sp2E - 1;
                    } else {
                        var_s3 = var_a2 & -(var_a2 < (s32) sp2E);
                    }
                    temp_a0_2 = *(&D_8008AB38 + var_s2 * 0x5);
                    var_a2 = var_s3 + temp_v0_5;
                } while (func_8004F17C(temp_a0_2) < var_s3);
            }
        }
        func_8004B844(&D_8008AB28, var_s2, var_s3, var_s7, &sp18);
        if (sp27 != 0) {
            goto loop_4;
        }
        goto loop_9;
    }
    if (func_8006E530() & 0x8000) {
        if (func_8004F17C(&D_8008AB28) < var_s2) {
            func_8000D014(0x52, 0, 0);
            D_8008AC2A = 1;
            var_v0_4 = var_s7 & 0xFF;
        } else {
            temp_v1_3 = *(&D_8008AB38 + var_s2 * 0x5);
            D_8008AC2A = 1;
            sp2E = 0;
            if (*temp_v1_3 != 0) {
                do {
                    sp2E += 1;
                } while (*(s32 *)((sp2E * 0x14) + temp_v1_3) != 0);
            }
            var_s7 = 1;
            var_v0_4 = var_s7 & 0xFF;
        }
        goto loop_9;
    }
    temp_v0_6 = var_s7 & 0xFF;
    if (!(func_8006E530() & 0x4000)) {
        goto loop_9;
    }
    var_s7 = 0;
    if (temp_v0_6 != 0) {
        D_8008AC2A = 1;
        goto loop_9;
    }
    var_s0_3 = 0;
    func_8006C2F0();
    func_800526AC(&D_80089E24);
    D_8008AC2A = 1;
    var_v0_5 = 0 << 0x10;
    do {
        func_800526AC(*(s32 *)((var_v0_5 >> 0xE) + &D_80089EE0));
        temp_v0_7 = var_s0_3 + 1;
        var_s0_3 = temp_v0_7;
        var_v0_5 = var_s0_3 << 0x10;
    } while (temp_v0_7 < 5);
}
