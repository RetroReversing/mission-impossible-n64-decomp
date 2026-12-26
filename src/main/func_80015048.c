#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 m0C; f32 m10; f32 m14; u8 p18[48]; f32 m48; u8 p4C[20]; f32 m60; u8 p64[4]; f32 m68; u8 p6C[4]; f32 m70; u8 p74[28]; s32 m90; u8 p94[2]; s16 m96; u8 p98[12]; f32 mA4; f32 mA8; f32 mAC; } Cam;
typedef struct { f32 x, y, z; f32 lo; f32 type; f32 hi; s32 pad18; s32 w; u8 p20[0xC]; } T;
u16 func_8000E2E0(void);
u16 func_8000E2EC(void);
s8 func_8003C2E4(void);
void func_8003C4EC(s32);
void func_8003E788(s32);
f32 func_80066FAC(f32, f32);
f32 func_800671E0(f32);
f32 func_800672E0(f32);
void func_80067500(f32, f32 *, f32 *);
f32 func_80067D04(f32);
s32 func_8006C364(void);
void func_8006E5CC(s8 *, s8 *);
f32 func_80073A30(f32);
#define sqrtf __builtin_sqrtf
extern s32 D_80000300;
extern T D_800BAC50[];

extern Cam D_800BAB0C;
static inline s16 frame_steps(s16 arg0) {
    u32 t;
    u32 d;
    s16 v;
    d = func_8006C364() - D_800BAB0C.m90;
    if (D_80000300 != 0) {
        t = d;
    } else {
        t = (f32) d * 1.2;
    }
    if (t == 0) {
        t = 1;
    }
    v = arg0 / (f32) t;
    if (v <= 0) {
        v = 1;
    }
    return v;
}

static inline void set_yaw(void) {
    D_800BAB0C.m48 = func_80067D04(func_80066FAC(D_800BAB0C.mAC - D_800BAB0C.m14, D_800BAB0C.m0C - D_800BAB0C.mA4) * 180.0f / 3.14159265358979323846 + 270.0);
}

void func_80015048(void) {
    s8 stick_x;
    s8 stick_y;
    f32 yaw;
    f32 rate;
    f32 sign;

    func_8003C4EC(0);
    func_8006E5CC(&stick_x, &stick_y);
    yaw = 0.0f;
    D_800BAB0C.m0C -= D_800BAB0C.mA4;
    D_800BAB0C.m10 -= D_800BAB0C.mA8;
    D_800BAB0C.m14 -= D_800BAB0C.mAC;
    if (func_8000E2EC() & 0x10) {
        rate = frame_steps(300);
    } else {
        rate = frame_steps(150);
    }
    D_800BAB0C.m90 = func_8006C364();
    if (stick_x < -5 || stick_x > 5) {
        yaw = (f32) stick_x * -0.05 * D_800BAB0C.m60 / rate;
    }
    if (D_800BAC50[D_800BAB0C.m96].type == 1.0f) {
        if ((yaw > 0.0f && D_800BAB0C.m48 + yaw < D_800BAC50[D_800BAB0C.m96].hi) || (yaw < 0.0f && D_800BAB0C.m48 + yaw > D_800BAC50[D_800BAB0C.m96].lo)) {
            func_80067500(yaw, &D_800BAB0C.m0C, &D_800BAB0C.m14);
        }
    } else {
        if (D_800BAB0C.m48 + yaw > D_800BAC50[D_800BAB0C.m96].hi || D_800BAB0C.m48 + yaw < D_800BAC50[D_800BAB0C.m96].lo) {
            func_80067500(yaw, &D_800BAB0C.m0C, &D_800BAB0C.m14);
        }
    }
    if (func_8003C2E4() == 1) {
        sign = 1.0f;
    } else {
        sign = -1.0f;
    }
    if (stick_y < -5 || stick_y > 5) {
        f32 angle;
        f32 c;
        f32 s;
        f32 inv;
        f32 nx;
        f32 ny;
        f32 nz;

        yaw = (f32) stick_y * -0.05 * D_800BAB0C.m60 * sign / rate;
        angle = yaw * 3.14159265358979323846 / 180.0;
        c = func_800671E0(angle);
        s = func_800672E0(angle);
        inv = 1.0f / sqrtf(10000.0f - D_800BAB0C.m10 * D_800BAB0C.m10);
        ny = c * D_800BAB0C.m10 + s * (10000.0f - D_800BAB0C.m10 * D_800BAB0C.m10) * inv;
        if (ny >= -98.0f && ny <= 98.0f) {
            nx = c * D_800BAB0C.m0C - s * D_800BAB0C.m0C * D_800BAB0C.m10 * inv;
            nz = c * D_800BAB0C.m14 - s * ny * D_800BAB0C.m14 * inv;
            D_800BAB0C.m10 = ny;
            D_800BAB0C.m14 = nz;
            D_800BAB0C.m0C = nx;
        }
    }
    rate = 2.0f;
    D_800BAB0C.m0C += D_800BAB0C.mA4;
    D_800BAB0C.m10 += D_800BAB0C.mA8;
    D_800BAB0C.m14 += D_800BAB0C.mAC;
    if (func_8000E2EC() & 0x10) {
        rate = 1.0f;
    }
    if (func_8000E2EC() & 8) {
        D_800BAB0C.m68 -= rate;
    }
    if (func_8000E2EC() & 4) {
        D_800BAB0C.m68 += rate;
    }
    if (func_8000E2E0() & 0x2000) {
        func_8003E788(0x19);
    }
    {
        s32 w = D_800BAC50[D_800BAB0C.m96].w;
        if (D_800BAB0C.m68 > (w >> 16)) {
            D_800BAB0C.m68 = w >> 16;
        }
        if (D_800BAB0C.m68 < (s16) w) {
            D_800BAB0C.m68 = (s16) w;
        }
    }
    D_800BAB0C.m60 = D_800BAB0C.m68;
    D_800BAB0C.m70 = (D_800BAB0C.m68 + 7.0f) / 62.0f;
    set_yaw();
}

