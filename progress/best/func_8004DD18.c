typedef struct { s32 (*fn)(s8); u16 f; u16 pad; } Ent8;
u16 func_8000E2E0(void);
s32 func_8006C364(void);
s32 func_8000D014(s32, s32, s32);
s32 func_800462B8(void);
s32 func_8004C644(s32);
s32 func_8004D840(void);
s32 func_8004FB54(void);
s32 func_8004FB9C(void);
s32 func_8004FC24(void);
s8 func_800508B8(s32);
s32 func_80052618(void *);
s32 func_800526AC(void *);
s32 func_8006C2F0(void);
s32 func_8006E530(void);
extern s32 D_80089C74;
extern Ent8 D_8008A0B0[];
extern u8 D_8008AC2A;

s32 func_8004DD18(void) {
    s16 var_s0;
    s32 var_s1;
    u16 var_s3;
    s32 var_s4;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s8 temp_v0;
    s8 var_s5;
    s16 temp_v0_2;
    s16 temp_v0_3;

    var_s4 = 0;
    var_s5 = 0;
    var_s3 = 0;
    while (D_8008A0B0[var_s3].f != 0) {
        var_s3 += 1;
    }
    var_s0 = 0;
    func_80052618(&D_80089C74);
    var_s6 = func_8006C364();
    for (;;) {
        temp_v0 = func_800508B8(1);
        if (D_8008A0B0[var_s0].fn != 0 && (temp_v0 << 0x18) != 0 && (var_s4 ^ 1) && var_s0 != 4) {
            func_8000D014(0x53, 0, 0);
            D_8008AC2A = 1;
            D_8008A0B0[var_s0].fn(temp_v0);
            var_s6 = func_8006C364() + 0x14;
        } else if ((u32)var_s6 < (u32)func_8006C364()) {
            if ((func_8000E2E0() & 0x400) && (var_s4 = 1, (var_s5 << 0x10) == 0)) {
                temp_v0_2 = var_s0 + 1;
                var_s0 = temp_v0_2;
                if (temp_v0_2 >= (var_s3 & 0xFFFF)) var_s0 = 0;
            } else if (func_8000E2E0() & 0x800) {
                var_s4 = 0;
                if ((var_s5 << 0x10) == 0) {
                    temp_v0_3 = var_s0 - 1;
                    var_s0 = temp_v0_3;
                    if (temp_v0_3 < 0) var_s0 = var_s3 - 1;
                    var_s4 = 1;
                }
            } else {
                var_s4 = 0;
            }
        }
        var_s5 = temp_v0;
        if (D_8008AC2A != 0) {
            var_v0_2 = 0;
            if (!(func_8006E530() & 0xD000)) {
                D_8008AC2A = 0;
                var_v0_2 = 1;
            }
        } else {
            var_v0_2 = 1;
        }
        if (!(var_v0_2 & 0xFF)) {
            func_8004C644(var_s0 & 0xFFFF);
            continue;
        }
        var_s1 = 1;
        if (!(func_8000E2E0() & 0x1000)) {
            if (!(func_8000E2E0() & 0x8000) || var_s0 != 4 || (D_8008AC2A = 1, var_s1 = func_8004D840(), (var_s1 & 0xFF) == 0)) {
                if (func_8000E2E0() & 0x8000) {
                    if (var_s0 != 4) var_s1 = 0;
                    else { var_s1 = 0; if (!(func_8000E2E0() & 0x4000)) { func_8004C644(var_s0 & 0xFFFF); continue; } }
                } else {
                    var_s1 = 0;
                    if (!(func_8000E2E0() & 0x4000)) {
                        func_8004C644(var_s0 & 0xFFFF);
                        continue;
                    }
                }
            }
        }
        break;
    }
    D_8008AC2A = 1;
    func_8006C2F0();
    func_800526AC(&D_80089C74);
    temp_s0 = func_8004FC24();
    temp_s0_2 = temp_s0 | func_8004FB54();
    if ((temp_s0_2 | func_8004FB9C()) & 0xFF) {
        func_800462B8();
    }
    var_v0 = var_s1 & 0xFF;
    return var_v0;
}
