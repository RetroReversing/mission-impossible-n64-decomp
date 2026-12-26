#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
u16 func_8000E2EC(void);
u16 func_80027394(void);
void func_8003C314(s32);
void func_8003C32C(s32);
u8 func_8003C348(s32);
u8 func_8003D0F4(void);
void func_8000F0F0(u16);
void func_800138EC(void);
void func_800166C4(void);
void func_8003A688(void);
extern u16 D_800BAB08;
extern u16 D_800BAB0A;
extern f32 D_800BAB24;
extern f32 D_800BAB28;
extern f32 D_800BAB2C;
extern f32 D_800BAB50;
extern u16 D_800BAB5C;
extern f32 D_800BAB60;
extern s8 D_800BAB85;
extern u8 D_800BAB88;
extern u8 D_800BAB89;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern s32 D_800BACC8;
extern f32 D_800BACD4;
extern f32 D_800BACD8;
extern f32 D_800BACDC;
extern f32 D_800BACE0;
extern f32 D_800BACE4;
extern f32 D_800BACE8;
extern s16 D_800BACEC;
extern s8 D_800BACEE;
extern s32 D_800BACF0;
extern u8 D_800BAD1A;

static inline u8 pred_a(void) {
    if (D_800BAB5C >= 0x20 && D_800BAB5C < 0x22) {
        return 1;
    }
    return 0;
}
static inline u8 pred_b(void) {
    if ((D_800BAB5C & 8) && D_800BAB5C < 0x10 && D_800BAD1A == 0) {
        return 1;
    }
    return 0;
}
static inline void start_mode(s16 arg0) {
    u16 *p;

    if ((D_800BAB5C & 0x40) && (D_800BAB5C < 0x80)) {
        if (arg0 >= 0x41) {
            func_8003A688();
        }
    }
    if (arg0 == 1 && D_800BAB5C == 0) {
        D_800BAB88 = 1;
    }
    D_800BAB85 = 0;
    p = &D_800BAB5C;
    *p |= arg0;
    D_800BAB08 |= 3;
    D_800BAB60 = 55.0f;
    if (arg0 == 0x20 || arg0 == 0x100) {
        func_8003C314(4);
        D_800BAB50 = 10.0f;
    }
    func_800166C4();
}
static inline void start_look(s16 arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s32 arg8) {
    if (D_800BAB5C < 4 || pred_a() || pred_b()) {
        D_800BAB24 = D_800BABA4;
        D_800BAB28 = D_800BABA8;
        D_800BAB2C = D_800BABAC;
    }
    D_800BACC8 = arg1;
    D_800BACD4 = (f32)arg2;
    D_800BACD8 = (f32)arg3;
    D_800BACDC = (f32)arg4;
    D_800BACE0 = (f32)arg5;
    D_800BACE4 = (f32)arg6;
    D_800BACE8 = (f32)arg7;
    D_800BACF0 = arg8;
    D_800BACEC = arg0;
    D_800BACEE = 1;
    D_800BAB5C |= 0x80;
    func_800166C4();
}

void func_80013C74(void) {
    if ((func_8000E2EC() & 0x10) && func_80027394() && !func_8003D0F4() && func_8003C348(0x80)) {
        if ((D_800BAB5C & 0x80) && D_800BAB5C < 0x100 && D_800BACF0 == -1) {
            func_8000F0F0(0x80);
            D_800BAB0A |= 1;
        }
        if (!func_8003C348(4)) {
            u16 *p = &D_800BAB5C;
            if (*p < 0x40) {
                func_8003C314(4);
                if ((*p == 1 || *p == 3) && func_8003C348(2) && D_800BAB89 == 0 && D_800BAB88 != 1) {
                    func_800138EC();
                }
                start_mode(0x20);
            }
        }
    } else if (func_8003C348(4) && (!(D_800BAB5C & 0x100) || D_800BAB5C >= 0x200)) {
        func_8003C32C(4);
        func_8000F0F0(0x20);
        if (D_800BAB0A & 1) {
            start_look(D_800BACEC, D_800BACC8, D_800BACD4, D_800BACD8, D_800BACDC, D_800BACE0, D_800BACE4, D_800BACE8, D_800BACF0);
            D_800BAB0A &= ~1;
        }
    }
}

