#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x18];
    f32 x;
    f32 y;
    f32 z;
    char pad24[0x20];
    f32 angle;
} Obj;
typedef struct {
    char pad0[0x6C];
    u16 id0;
    char pad6E[0x1E];
    u16 id1;
} Model;
typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { s16 x; s16 y; s16 z; } SVec;
void func_800040A0(void *, s32);
u16 func_8000E2E0(void);
u16 func_8000E2EC(void);
void func_80015814(s16);
void func_8003D4F8(u8);
void func_80053764(Model *, s32, u8, u16);
f32 func_800672E0(f32);
void func_80067500(f32, f32 *, f32 *);
f32 func_80067D04(f32);
extern s32 D_80000300;
extern Obj *D_80093D58;
extern Model *D_80093D5C;
extern f32 D_80093D9C;
extern SVec D_80093DA0;
extern Vec D_80093EAC;
extern f32 D_80093EB8;
extern Vec D_80093EBC;
extern Obj *D_80093EC8;
extern f32 D_80093ECC;
extern Obj *D_80093ED0;
extern f32 D_80093ED4;
extern s32 D_80093EF4;

static inline u8 test(s32 mask) {
    if (D_80093EF4 & mask) {
        return 1;
    }
    return 0;
}

void func_8003DEE4(s8 arg0, s8 arg1, u32 arg2) {
    Vec v;
    f32 dt;
    f32 ang;
    f32 roll;
    f32 delta;
    f32 pitch;
    s8 sx;
    s8 sy;
    u16 pad;
    u16 id0;
    u16 id1;
    u16 id;
    u8 on;

    if (D_80093EC8 != NULL && D_80093ED0 != NULL) {
        id0 = D_80093D5C->id0;
        id1 = D_80093D5C->id1;
        dt = arg2;
        if (D_80000300 == 0) {
            dt *= 1.2;
        }
        sy = arg1 / 16;
        sx = arg0 / 16;
        on = test(0x80);
        pad = 0;
        if (on) {
            func_8000E2E0();
            pad = func_8000E2EC();
        }
        if (test(0x80)) {
            if (pad & 0x30) {
                D_80093ED0->angle = D_80093D58->angle;
                D_80093ED4 = D_80093D9C * 180.0f / 3.14159265358979323846;
                if (D_80093ED4 < -85.0f) {
                    D_80093ED4 = -85.0f;
                } else if (D_80093ED4 > 85.0f) {
                    D_80093ED4 = 85.0f;
                }
                func_800040A0(D_80093D58, 0x64);
                func_80015814(0x32);
                func_8003D4F8(1);
            } else {
                if (pad & 0x202) {
                    D_80093EC8->angle = func_80067D04(D_80093EC8->angle - 2.0f * dt);
                }
                if (pad & 0x101) {
                    D_80093EC8->angle = func_80067D04(D_80093EC8->angle + 2.0f * dt);
                }
                if (pad & 0x404) {
                    D_80093ECC -= 2.0f * dt;
                    if (D_80093ECC < -85.0f) {
                        D_80093ECC = -85.0f;
                    }
                }
                if (pad & 0x808) {
                    D_80093ECC += 2.0f * dt;
                    if (D_80093ECC > 85.0f) {
                        D_80093ECC = 85.0f;
                    }
                }
                func_800040A0(D_80093D58, 0xFF);
                func_80015814(0x50);
                func_8003D4F8(0);
            }
        }
        if (pad & 0x8000) {
            D_80093EBC.y -= dt * 0.5;
            if (D_80093EBC.y < -16.0f) {
                D_80093EBC.y = -16.0f;
            }
        } else if (pad & 0x4000) {
            D_80093EBC.y += dt * 0.5;
            if (D_80093EBC.y > 16.0f) {
                D_80093EBC.y = 16.0f;
            }
        } else {
            D_80093EBC.y -= D_80093EBC.y * 0.08 * dt;
        }
        ang = D_80093D58->angle * 3.14159265358979323846 / 180.0;
        roll = D_80093EB8;
        if (sx != 0) {
            roll -= sx * dt * 0.09817477042468103 / 64.0;
            if (roll > 0.09817477042468103) {
                roll = 0.09817477042468103;
            } else if (roll < -0.09817477042468103) {
                roll = -0.09817477042468103;
            }
        } else {
            roll -= roll * 0.02 * dt;
        }
        ang += roll;
        delta = roll - D_80093EB8;
        D_80093EB8 = roll;
        D_80093D58->angle = func_80067D04(ang * 180.0f / 3.14159265358979323846);
        pitch = D_80093D9C;
        if (sy != 0) {
            pitch += sy * dt * 0.09817477042468103 / 4.0;
            if (pitch > 1.5707963267948966) {
                pitch = 1.5707963267948966;
            } else if (pitch < -1.5707963267948966) {
                pitch = -1.5707963267948966;
            }
        } else {
            pitch -= pitch * 0.04 * dt;
        }
        v.x = 0.0f;
        v.z = func_800672E0(pitch - D_80093D9C) * -4.0;
        func_80067500(D_80093D58->angle, &v.x, &v.z);
        D_80093EAC.x += v.x;
        D_80093EAC.z += v.z;
        v.x = func_800672E0(delta * 16.0f) * 4.0;
        v.z = 0.0f;
        func_80067500(D_80093D58->angle, &v.x, &v.z);
        D_80093EAC.x += v.x;
        D_80093EAC.z += v.z;
        D_80093EAC.x -= (D_80093D58->x - D_80093DA0.x) * 0.02 + D_80093EAC.x / 40.0;
        D_80093EAC.z -= (D_80093D58->z - D_80093DA0.z) * 0.02 + D_80093EAC.z / 40.0;
        D_80093D9C = pitch;
        D_80093EBC.x = D_80093EAC.x;
        D_80093EBC.z = D_80093EAC.z;
        if (pitch < -0.39269908169872414) {
            if (pitch >= -0.7853981633974483) {
                id = 0x42;
            } else if (pitch >= -1.1780972450961724) {
                id = 0x43;
            } else {
                id = 0x44;
            }
        } else if (pitch > 0.39269908169872414) {
            if (pitch <= 0.7853981633974483) {
                id = 0x3F;
            } else if (pitch <= 1.1780972450961724) {
                id = 0x40;
            } else {
                id = 0x41;
            }
        } else {
            id = 0x3E;
        }
        if ((id0 != id) & (id1 != id)) {
            func_80053764(D_80093D5C, id, 1, 0xF);
        }
    }
}

