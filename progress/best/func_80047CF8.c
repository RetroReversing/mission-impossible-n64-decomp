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

void func_80003638(s16); /* matched callee */
void func_800036B4(void); /* matched callee */
void func_80007140(void); /* matched callee */
void func_8000C670(s32); /* matched callee */
void func_8000C694(s8); /* matched callee */
void func_8000C948(void); /* matched callee */
void func_8000CD48(void); /* matched callee */
void func_8000E100(void); /* matched callee */
u16 func_8000E2E0(void); /* matched callee */
void func_8000EAF0(s16); /* matched callee */
u16 func_8000EB20(void); /* matched callee */
void func_8000EDDC(void); /* matched callee */
M2C_UNK func_80006FB0(s32);                         /* extern */
M2C_UNK func_8000C764();                            /* extern */
M2C_UNK func_8000C860();                            /* extern */
M2C_UNK func_8000C994();                            /* extern */
M2C_UNK func_8000CDEC();                            /* extern */
M2C_UNK func_8000D37C();                            /* extern */
M2C_UNK func_8000E13C();                          /* extern */
M2C_UNK func_8000EE64();                            /* extern */
M2C_UNK func_80010FF0(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800136D4(s32);                         /* extern */
M2C_UNK func_80014080();                            /* extern */
M2C_UNK func_8001941C(void **);                     /* extern */
M2C_UNK func_8001DA88(s32);                         /* extern */
M2C_UNK func_8001DB74();                            /* extern */
M2C_UNK func_80026980();                            /* extern */
s32 func_80027394();                                /* extern */
M2C_UNK func_80027420(M2C_UNK);                     /* extern */
M2C_UNK func_8002742C();                            /* extern */
M2C_UNK func_8002743C(void **);                     /* extern */
M2C_UNK func_80027540(void **);                     /* extern */
M2C_UNK func_8002794C();                            /* extern */
M2C_UNK func_800279C4();                            /* extern */
M2C_UNK func_80027EE8();                            /* extern */
s32 func_80027EFC();                                /* extern */
M2C_UNK func_80027F18(void **);                     /* extern */
M2C_UNK func_80028CEC();                            /* extern */
M2C_UNK func_8002913C();                            /* extern */
M2C_UNK func_80029454();                            /* extern */
M2C_UNK func_80029974(s32);                         /* extern */
M2C_UNK func_80029B20();                            /* extern */
M2C_UNK func_80030454();                            /* extern */
M2C_UNK func_800331E0(M2C_UNK);                     /* extern */
M2C_UNK func_800332D4(void **);                     /* extern */
M2C_UNK func_80033430(s32);                         /* extern */
M2C_UNK func_800334A8();                            /* extern */
M2C_UNK func_80033C6C(s32, s32);                    /* extern */
M2C_UNK func_800343F0(s32);                         /* extern */
M2C_UNK func_80035E04();                            /* extern */
M2C_UNK func_80036070();                            /* extern */
s32 func_8003A60C();                                /* extern */
M2C_UNK func_8003A618(M2C_UNK);                     /* extern */
M2C_UNK func_8003A630(M2C_UNK);                     /* extern */
s32 func_8003A6DC();                                /* extern */
M2C_UNK func_8003A6E8(void **);                     /* extern */
M2C_UNK func_8003A91C();                            /* extern */
M2C_UNK func_8003B390(M2C_UNK);                     /* extern */
M2C_UNK func_8003B738(s16, s16, M2C_UNK, s16, s32); /* extern */
M2C_UNK func_8003BE94();                            /* extern */
s32 func_8003C348(M2C_UNK);                         /* extern */
M2C_UNK func_8003C3B0(M2C_UNK);                     /* extern */
s32 func_8003D0F4();                                /* extern */
void *func_8003D330();                              /* extern */
M2C_UNK func_8003EC10(s16);                         /* extern */
M2C_UNK func_80041878(M2C_UNK);                     /* extern */
M2C_UNK func_80041E28(u8);                          /* extern */
M2C_UNK func_80041FD8();                            /* extern */
M2C_UNK func_800438F0();                            /* extern */
M2C_UNK func_80046DF4();                            /* extern */
M2C_UNK func_80047B04(void **);                     /* extern */
M2C_UNK func_80048C1C(M2C_UNK);                     /* extern */
s32 func_80048C68();                                /* extern */
s32 func_8004E738();                                /* extern */
M2C_UNK func_80053364();                            /* extern */
M2C_UNK func_80054A88();                            /* extern */
M2C_UNK func_80054BD8();                            /* extern */
M2C_UNK func_800551E0(s32);                         /* extern */
M2C_UNK func_80055204();                            /* extern */
s8 func_800553B8();                                 /* extern */
M2C_UNK func_80055B7C(void *);                      /* extern */
M2C_UNK func_80055BA0();                            /* extern */
M2C_UNK func_80055BD0();                            /* extern */
M2C_UNK func_8005A330();                            /* extern */
M2C_UNK func_8005A35C();                            /* extern */
M2C_UNK func_8005A384(s32);                         /* extern */
M2C_UNK func_8005A44C();                            /* extern */
M2C_UNK func_80063300();                            /* extern */
M2C_UNK func_80063324();                            /* extern */
M2C_UNK func_800633E4();                            /* extern */
s32 func_80068820(s32, s32);                        /* extern */
M2C_UNK func_80068990(s32);                         /* extern */
void *func_80068CF0(s32, s32);                      /* extern */
M2C_UNK func_8006B8F8(void *);                      /* extern */
u32 func_8006BD28();                                /* extern */
s32 func_8006BDEC();                                /* extern */
M2C_UNK func_8006BF10(s32);                         /* extern */
void *func_8006C058();                              /* extern */
M2C_UNK func_8006C0D8(void *);                      /* extern */
M2C_UNK func_8006C2F0();                            /* extern */
M2C_UNK func_8006C31C();                            /* extern */
s32 func_8006C364();                                /* extern */
M2C_UNK func_8006C370();                            /* extern */
M2C_UNK func_8006C384();                            /* extern */
M2C_UNK func_8006C3A4(void **);                     /* extern */
M2C_UNK func_8006C494(u8 *);                        /* extern */
s32 func_8006C840();                                /* extern */
M2C_UNK func_8006C9A0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8006C9BC(M2C_UNK);                     /* extern */
M2C_UNK func_8006DB84(void **, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_8006E35C(s32);                         /* extern */
M2C_UNK func_8006EB64(M2C_UNK);                     /* extern */
M2C_UNK func_8006EBC8(M2C_UNK, s32);                /* extern */
M2C_UNK func_8006EC70(M2C_UNK);                     /* extern */
s32 func_80082BDC(u8 *);                            /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, u32, s32, s32, s32); /* extern */
extern u8 D_800898F0;
extern u8 D_800898F2;
extern M2C_UNK D_80089900;
extern M2C_UNK D_80089910;
extern M2C_UNK D_80089918;
extern u8 D_80089928;
extern u8 D_80089929;
extern void *D_80096000;
extern s32 D_80096004;
extern u8 D_80096008;
extern s16 D_8009600A;
extern s16 D_8009600C;
extern u16 D_8009600E;
extern u16 D_80096010;
extern u8 D_80096012;
extern u8 D_80096013;
extern u8 D_80096014;
extern u8 D_8009C464;
extern s16 D_800A7A52;
extern s32 D_800A950C;
extern s32 D_800A9654;
extern s32 D_800A9840;
extern u8 D_800A98C8;
extern s16 D_800B9948;
extern s16 D_800BADC8;
extern s8 D_800BAF80;
extern s16 D_800BB064;

s32 func_80047CF8(void *arg0, s8 arg2) {
    u8 sp18[3];
    void *sp20;
    M2C_UNK sp28;
    s32 sp42C;
    M2C_UNK *var_t0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 var_a1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    u16 var_v0;
    u16 var_v0_2;
    u32 temp_s2;
    u8 temp_a0;
    void *temp_a3;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1_2;
    void *var_v0_3;
    void *var_v1;

    D_800BAF80 = 1;
    D_8009600C = 0xA;
    D_8009600A = 0x1388;
    func_800331E0(0xFF);
    func_8006C2F0();
    func_800633E4();
    func_80054A88();
    func_80054BD8();
    func_80028CEC();
    func_80053364();
    func_8000C670(0xBB8);
    func_800438F0();
    func_80041E28(D_80089929);
    func_80027420(1);
    func_8006C9A0(0xFF, 0xFF, 0xFF);
    temp_v0 = func_80068820(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    D_800A9654 = temp_v0;
    func_800551E0(temp_v0);
    if (arg2 & 2) {
        func_8003B390(0x14);
    } else {
        func_80035E04();
    }
    func_80033430(D_800A9654);
    func_800136D4(D_800A9654);
    func_8001DA88(D_800A9654);
    func_80006FB0(D_800A9654);
    func_80029974(D_800A9654);
    temp_v0_2 = func_80068CF0(D_800A9654, 0);
    sp18[0] = M2C_FIELD(temp_v0_2, u8 *, 0);
    sp18[2] = 0;
    sp18[1] = M2C_FIELD(temp_v0_2, u8 *, 1);
    temp_s0 = func_80082BDC(sp18);
    func_8006B8F8(temp_v0_2);
    temp_v0_3 = func_80068CF0(D_800A9840, temp_s0 & 0xFF);
    D_80096000 = temp_v0_3;
    if (temp_v0_3 != NULL) {
        func_80046DF4();
        if (D_80096004 != 0) {
            func_800343F0(D_80096004);
        }
    }
    func_8002913C();
    func_8003A618(0);
    func_80026980();
    func_8005A384(D_800A9654);
    func_80055BA0();
    func_80003638(0xFA);
    func_8000C694(0);
    func_8003C3B0(0);
    func_80041878(0);
    if (!(M2C_FIELD(D_80096000, s32 *, 8) & ~0xFF)) {
        D_80096010 = 0x3E4;
        D_80096008 = 0;
        D_8009600E = 0x3E8;
    } else {
        D_80096008 = 1;
        temp_v0_4 = func_80068CF0(D_800A9654, 0xA);
        var_v0 = M2C_FIELD(temp_v0_4, u16 *, 6);
        if (var_v0 == 0) {
            var_v0 = 0x3E4;
        }
        D_80096010 = var_v0;
        var_v0_2 = M2C_FIELD(temp_v0_4, u16 *, 8);
        if (var_v0_2 == 0) {
            var_v0_2 = 0x3E8;
        }
        D_8009600E = var_v0_2;
        func_8006B8F8(temp_v0_4);
    }
    temp_a0 = M2C_FIELD(D_80096000, u8 *, 9);
    D_80096012 = (u8) M2C_FIELD(D_80096000, s32 *, 8);
    D_80096013 = temp_a0;
    D_80096014 = M2C_FIELD(D_80096000, u8 *, 0xA);
    func_8000E13C(temp_a0);
    func_8003A630(0);
    func_8003BE94();
    func_8002794C();
    func_8002742C();
    func_8005A330();
    func_800279C4();
    func_8000EE64();
    func_8005A35C();
    temp_s0_2 = (s32) M2C_FIELD(func_8003D330(), f32 *, 0x18);
    func_80033C6C(temp_s0_2, (s32) M2C_FIELD(func_8003D330(), f32 *, 0x20));
    func_8000EAF0(5);
    if (!(func_8000EB20() & 0xFFFF)) {
        func_80010FF0(func_8003D330(), 0, 0x43340000, 0x43480000);
    }
    sp18[0] = func_8006C058();
    func_8006C494(sp18);
    func_8006C3A4(sp18);
    func_8001941C(sp18);
    func_8006C0D8(sp18[0]);
    func_8005A35C();
    sp18[0] = func_8006C058();
    func_8006C494((u8 *) sp18);
    func_8006C3A4(sp18);
    func_8001941C(sp18);
    func_8006C0D8(sp18[0]);
    D_80089928 = 0;
    var_s1 = func_8006C364() - 1;
    func_80055B7C(func_8003D330());
    sp42C = arg2 == 0;
for (;;)
{
    func_8000E13C();
    func_8000CDEC();
    func_8000CD48();
    func_80063324();
    func_8006BF10(((D_80096012 << 8) & 0xF800) | ((D_80096013 * 8) & 0x7C0) | (((u8) D_80096014 >> 2) & 0x3E) | 1);
    sp20 = func_8006C058();
    var_s3 = func_8006C364();
    temp_v1 = var_s1 + 1;
    if (temp_v1 >= var_s3) {
        do {
            var_s3 += 1;
            func_8006C31C();
        } while (temp_v1 >= var_s3);
    }
    func_8006C494((u8 *) &sp20);
    func_8006C3A4(&sp20);
    temp_v1_2 = sp20;
    sp20 = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x20000;
    temp_v0_5 = func_8003A60C();
    if (temp_v0_5 != 0) {
        var_a1 = 0xBC000000;
        if (temp_v0_5 != 1) {

        } else {
            var_a1 = 0xBC000002;
            var_v1 = sp20;
            sp20 = var_v1 + 8;
            M2C_FIELD(var_v1, s32 *, 0) = 0xBC000002;
            M2C_FIELD(var_v1, s32 *, 4) = 0x80000040;
            sp20 = var_v1 + 0x10;
            var_v0_3 = var_v1 + 0x18;
            var_t0 = &D_80089910;
            M2C_FIELD(var_v1, s32 *, 8) = 0x03860010;
            M2C_FIELD(var_v1, M2C_UNK **, 0xC) = &D_80089918;
            goto block_24;
        }
    } else {
        var_a1 = 0xBC000002;
        var_v1 = sp20;
        sp20 = var_v1 + 8;
        M2C_FIELD(var_v1, s32 *, 0) = 0xBC000002;
        M2C_FIELD(var_v1, s32 *, 4) = 0x80000040;
        sp20 = var_v1 + 0x10;
        var_v0_3 = var_v1 + 0x18;
        M2C_FIELD(var_v1, M2C_UNK **, 0xC) = &D_80089900;
        var_t0 = "ddd\0ddd";
        M2C_FIELD(var_v1, s32 *, 8) = 0x03860010;
block_24:
        sp20 = var_v0_3;
        M2C_FIELD(var_v1, s32 *, 0x10) = 0x03880010;
        M2C_FIELD(var_v1, M2C_UNK **, 0x14) = var_t0;
    }
    temp_a3 = sp20;
    sp20 = temp_a3 + 8;
    M2C_FIELD(temp_a3, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_a3, s32 *, 4) = 0x20000;
    sp20 = temp_a3 + 0x10;
    M2C_FIELD(temp_a3, s32 *, 8) = 0xBC001006;
    M2C_FIELD(temp_a3, s32 *, 0xC) = (s32) (D_80096000 - 0x80000000);
    if (D_80096008 != 0) {
        temp_v0_6 = D_8009600E - D_80096010;
        sp20 = temp_a3 + 0x18;
        M2C_FIELD(temp_a3, s32 *, 0x10) = 0xF8000000;
        sp20 = temp_a3 + 0x20;
        M2C_FIELD(temp_a3, s32 *, 0x18) = 0xBC000008;
        M2C_FIELD(temp_a3, s32 *, 0x14) = (s32) ((D_80096012 << 0x18) | (D_80096013 << 0x10) | (D_80096014 << 8) | 0xFF);
        var_a1 = ((s32) ((0x1F4 - D_80096010) << 8) / temp_v0_6) & 0xFFFF;
        M2C_FIELD(temp_a3, s32 *, 0x1C) = (s32) (((0x1F400 / temp_v0_6) << 0x10) | var_a1);
    }
    func_8006EBC8(0, var_a1);
    if (D_8009C464 != 0) {
        func_8006EB64(0);
    }
    D_8009C464 = 0;
    if (!(func_8003D0F4() & 0xFF) && (func_80027394() & 0xFFFF)) {
        func_8003EC10(func_8000EB20());
    }
    if ((func_80027EFC() & 0xFF) && (func_8000E2E0() & 0x8000)) {
        func_80027EE8();
    }
    func_80047B04(&sp20);
    func_8005A35C();
    if (!(func_8003A6DC() & 1) && (((((func_8003C348(4) & 0xFF) && (func_8003C348(2) & 0xFF)) || (func_8003C348(0x80000) & 0xFF)) && !(func_8003D0F4() & 0xFF)) || ((func_8000EB20() & 0x40) && ((u32) (func_8000EB20() & 0xFFFF) < 0x80U)))) {
        func_8002743C(&sp20);
    }
    func_8003A6E8(&sp20);
    if (arg2 & 1) {
        func_80027540(&sp20);
    }
    func_80027F18(&sp20);
    func_800332D4(&sp20);
    if (D_800898F0 != 0) {
        func_8006E35C(D_800A950C);
        func_8006C9A0(0xFF, 0xFF, 0xFF);
        func_8006C9BC(0xFF);
        temp_s2 = func_8006BD28();
        temp_s1 = func_8006BDEC();
        sprintf(&sp28, "A=%d S=%d - %02d f/s - %04d", temp_s2, temp_s1, (0x3C / (s32) (var_s3 - var_s1)) & 0xFFFF, func_8006C840());
        func_8006DB84(&sp20, 0x20, 0x10, &sp28, 0);
    }
    var_s1 = var_s3;
    func_8006C0D8(sp20);
    func_80014080();
    if (D_800A98C8 != 0) {
        func_8006C2F0();
        func_8006C370();
        func_8006EC70(0);
        func_8003B738(D_800BB064, D_800A7A52, 1, D_800BADC8, (s32) D_800B9948);
        D_800A98C8 = 0;
        func_8000E13C();
        func_8006C384();
    }
    if (!(func_80048C68() & 0xFF)) {
        continue;
    }
    if (((D_800898F2 == 0) || (arg2 == 0)) && (func_8000E2E0() & 0x1000) && ((((((u32) (func_8000EB20() & 0xFFFF) >> 0xE) ^ 1) & 1) | sp42C) != 0)) {
        func_8006EC70(0);
        func_8006C2F0();
        func_800633E4();
        if (func_8006BD28() <= 0x5572FU) {
            func_80054A88();
            if (func_8006BD28() <= 0x5572FU) {
                func_80054BD8();
                if (func_8006BD28() <= 0x5572FU) {
                    func_80028CEC();
                    if (func_8006BD28() <= 0x5572FU) {
                        func_80053364();
                    }
                }
            }
        }
        func_8006BF10(1);
        if (arg2 != 0) {
            func_8006C370();
            func_8000C764();
            func_8000C948();
            func_80048C1C(1);
            if (!(func_8004E738() & 0xFF)) {
                func_8000E100();
                func_80048C1C(1);
                func_800279C4();
                func_8000C860();
                func_8000C994();
                func_8006C384();
                goto block_62;
            }
        }
    } else {
block_62:
        if (D_80089928 != 0) {
            func_8006EC70(0);
            func_8006BF10(1);
        } else {
            continue;
        }
    }
break;
}
    func_80041FD8();
    func_8006C2F0();
    func_800633E4();
    func_80054A88();
    func_80054BD8();
    func_80028CEC();
    func_80053364();
    func_8000D37C();
    func_8000C694(0);
    func_8003A91C();
    func_80055BD0();
    func_800036B4();
    func_8005A44C();
    func_8006B8F8(D_80096000);
    func_80029454();
    func_80007140();
    func_800334A8();
    func_8000EDDC();
    func_8001DB74();
    func_80068990(D_800A9654);
    func_8006BF10(1);
    var_s0 = 2;
    if ((arg2 << 0x18) != 0) {
        var_s0 = 0;
        if (D_80089928 != 0) {
            var_s0 = 1;
            if ((func_80027394() & 0xFFFF) && (func_800553B8() == 1)) {
                var_s0 = 2;
            }
        }
    }
    func_80063300();
    func_80055204();
    func_80029B20();
    func_80036070();
    func_80030454();
    func_80048C1C(1);
    return var_s0;
}
