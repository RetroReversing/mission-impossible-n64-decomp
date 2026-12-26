/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8000E100();
u16 func_8000E2EC();
u16 func_8000E310();
s32 func_80027828();
s32 func_8006C364();
s32 func_8000D014();
s32 func_800277B4();
s32 func_8004CA54();
s32 func_80052618();
s32 func_800526AC();
s32 func_8006C2F0();
s32 func_8006E480();
s32 func_8006E530();
extern s32 D_80000300;
extern char D_80089F6C[];
extern char D_8008A0E0[];
extern u16 D_8008A0E4;
extern u8 D_8008AC2A;

s32 func_8004D840(void) {
    u8 sp18;
    u8 sp19;
    s8 sp1A;
    s16 sp1C;
    s16 sp1E;
    s16 sp20;
    s32 (*temp_s0)(s8);
    s16 temp_v0_6;
    s16 temp_v0_7;
    s16 var_s5;
    s16 var_s7;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_fp;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s8 var_s6;

    var_fp = 0;
    sp20 = -1;
    sp1E = -1;
    sp1C = -1;
    if (D_8008A0E4 != 0) {
        do {
            var_fp += 1;
        } while (*(s32 *)(D_8008A0E4 + ((var_fp & 0xFFFF) * 8)) != 0);
    }
    var_s7 = 0;
    sp1A = 0;
    func_80052618(D_80089F6C);
    var_s3 = 0;
    var_s2 = func_8006C364();
    var_s4 = 0;
    func_800277B4(2, 0x32);
loop_3:
    func_8006E480(0, &sp18, &sp19);
    var_s6 = 0;
    func_8000E100();
    var_s5 = 0;
    if (var_s4 & 0xFF) {
      s32 var_v0_2_1;
        var_v0 = var_s4 & 0xFF;
        if (func_80027828(1) & 0xFF) {
            var_s4 = 0;
            temp_v0 = func_8006C364();
            var_s2 = temp_v0 + 0x18;
            if (D_80000300 == 0) {
                var_s2 = temp_v0 + 0x14;
            }
            var_v0 = 0 & 0xFF;
        }
        var_v0_2_1 = var_s7 << 0x10;
        if (var_v0 == 0) {
            goto block_9;
        }
      temp_s1 = var_v0_2_1 >> 0x10;
    } else {
      s32 var_v0_2_2;
block_9:
        if (((u32) ((sp19 + 0xE) & 0xFF) < 0x1DU) && ((u32) ((sp18 + 0xE) & 0xFF) < 0x1DU)) {
            var_s3 = 0;
        } else if ((s8) sp19 >= 0x1F) {
            if ((var_s3 << 0x18) == 0) {
                var_s3 = 1;
                temp_v0_2 = func_8006C364();
                var_s2 = temp_v0_2 + 0x18;
                if (D_80000300 == 0) {
                    var_s2 = temp_v0_2 + 0x14;
                }
                var_s5 = 1;
            }
        } else if ((s8) sp19 < -0x1E) {
            if ((var_s3 << 0x18) == 0) {
                var_s3 = 2;
                temp_v0_3 = func_8006C364();
                var_s2 = temp_v0_3 + 0x18;
                if (D_80000300 == 0) {
                    var_s2 = temp_v0_3 + 0x14;
                }
                var_s5 = -1;
            }
        } else if ((s8) sp18 >= 0x1F) {
            if (!(var_s3 & 8)) {
                var_s3 = 8;
                temp_v0_4 = func_8006C364();
                var_s2 = temp_v0_4 + 0x18;
                if (D_80000300 == 0) {
                    var_s2 = temp_v0_4 + 0x14;
                }
                var_s6 = 1;
            }
        } else if (((s8) sp18 < -0x1E) && !(var_s3 & 4)) {
            var_s3 = 4;
            temp_v0_5 = func_8006C364();
            var_s2 = temp_v0_5 + 0x18;
            if (D_80000300 == 0) {
                var_s2 = temp_v0_5 + 0x14;
            }
            var_s6 = -1;
        }
        var_s3 &= -((u32) var_s2 >= func_8006C364());
        var_v0_2_2 = var_s7 << 0x10;
      temp_s1 = var_v0_2_2 >> 0x10;
    }
    
    temp_s0 = *(D_8008A0E0 + (temp_s1 * 8));
    if ((temp_s0 != NULL) & ((var_s6 << 0x10) != 0)) {
        if ((var_s5 << 0x10) == 0) {
            func_8000D014(0x53, 0, 0);
            temp_s0(var_s6);
            if ((temp_s1 == 0) && (func_8000E310() & 0xFFFF)) {
                var_s4 = 1;
                func_800277B4(1, 0x32);
            }
        } else {
            goto block_39;
        }
    } else {
block_39:
        if (var_s5 == -1) {
            temp_v0_6 = var_s7 + 1;
            var_s7 = temp_v0_6 & -(temp_v0_6 < (var_fp & 0xFFFF));
        } else {
            temp_v0_7 = var_s7 - 1;
            if (var_s5 == 1) {
                var_s7 = temp_v0_7;
                if (temp_v0_7 & 0x8000) {
                    var_s7 = var_fp - 1;
                }
            }
        }
    }
    var_v0_3 = 1;
    if (D_8008AC2A != 0) {
        var_v0_3 = 0;
        if (!(func_8006E530() & 0xD000)) {
            D_8008AC2A = 0;
            var_v0_3 = 1;
        }
    }
    if (!(var_v0_3 & 0xFF)) {
block_55:
        func_8004CA54(var_s7, &sp1A, &sp1C, &sp1E, &sp20, var_s4);
        goto loop_3;
    }
    if (var_s4 & 0xFF) {
        if (func_8000E2EC() & 0xC000) {
            var_s4 = 0;
        } else if (func_8000E2EC() & 0x1000) {
            D_8008AC2A = 1;
            var_s4 = 0;
        }
        goto block_55;
    }
    if (!(func_8000E2EC() & 0x1000)) {
        goto block_55;
    }
    D_8008AC2A = 1;
    if (func_8000E310() & 0xFFFF) {
        func_800277B4(1, 0x32);
        func_8000E100();
loop_58:
        if (!(func_80027828(1) & 0xFF)) {
            var_v0_4 = 1;
            if (D_8008AC2A != 0) {
                var_v0_4 = 0;
                if (!(func_8006E530() & 0xD000)) {
                    D_8008AC2A = 0;
                    var_v0_4 = 1;
                }
            }
            if (!(var_v0_4 & 0xFF) || !(func_8000E2EC() & 0x1000)) {
                func_8004CA54(var_s7, &sp1A, &sp1C, &sp1E, &sp20, 1);
                func_8000E100();
                goto loop_58;
            }
        }
    }
    D_8008AC2A = 1;
    func_8006C2F0();
    func_800526AC(D_80089F6C);
    return 0;
}
