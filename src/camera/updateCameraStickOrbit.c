#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 m0C; f32 m10; f32 m14; u8 p18[48]; f32 m48; u8 p4C[20]; f32 m60; u8 p64[4]; f32 m68; u8 p6C[4]; f32 m70; u8 p74[28]; s32 m90; u8 p94[2]; s16 m96; u8 p98[12]; f32 mA4; f32 mA8; f32 mAC; } Cam;
typedef struct { f32 x, y, z; f32 lo; f32 type; f32 hi; s32 pad18; s32 w; u8 p20[0xC]; } T;
u16 getButtonsPressed(void);
u16 getMenuDirsHeld(void);
s8 getSoundSetting(void);
void setPlayerFlag80(s32);
void fireWeapon(s32);
f32 atan2Rad(f32, f32);
f32 cosRad(f32);
f32 sinRad(f32);
void rotateVec2Deg(f32, f32 *, f32 *);
f32 wrapAngleDeg(f32);
s32 getFrameCount(void);
void getPadStick(s8 *, s8 *);
f32 func_80073A30(f32);
#define sqrtf __builtin_sqrtf
extern s32 osTvType;
extern T camTracks[];

extern Cam camState;
static inline s16 frame_steps(s16 arg0) {
    u32 t;
    u32 d;
    s16 v;
    d = getFrameCount() - camState.m90;
    if (osTvType != 0) {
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
    camState.m48 = wrapAngleDeg(atan2Rad(camState.mAC - camState.m14, camState.m0C - camState.mA4) * 180.0f / 3.14159265358979323846 + 270.0);
}

/* Per-frame camera orbit from the analog stick: stick X turns the view around the target and stick Y tilts it, both scaled by frame time and kept within the current camera track's limits. The C buttons zoom, and one button fires a weapon. */ void updateCameraStickOrbit(void) {
    s8 stick_x;
    s8 stick_y;
    f32 yaw;
    f32 rate;
    f32 sign;

    setPlayerFlag80(0);
    getPadStick(&stick_x, &stick_y);
    yaw = 0.0f;
    camState.m0C -= camState.mA4;
    camState.m10 -= camState.mA8;
    camState.m14 -= camState.mAC;
    if (getMenuDirsHeld() & 0x10) {
        rate = frame_steps(300);
    } else {
        rate = frame_steps(150);
    }
    camState.m90 = getFrameCount();
    if (stick_x < -5 || stick_x > 5) {
        yaw = (f32) stick_x * -0.05 * camState.m60 / rate;
    }
    if (camTracks[camState.m96].type == 1.0f) {
        if ((yaw > 0.0f && camState.m48 + yaw < camTracks[camState.m96].hi) || (yaw < 0.0f && camState.m48 + yaw > camTracks[camState.m96].lo)) {
            rotateVec2Deg(yaw, &camState.m0C, &camState.m14);
        }
    } else {
        if (camState.m48 + yaw > camTracks[camState.m96].hi || camState.m48 + yaw < camTracks[camState.m96].lo) {
            rotateVec2Deg(yaw, &camState.m0C, &camState.m14);
        }
    }
    if (getSoundSetting() == 1) {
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

        yaw = (f32) stick_y * -0.05 * camState.m60 * sign / rate;
        angle = yaw * 3.14159265358979323846 / 180.0;
        c = cosRad(angle);
        s = sinRad(angle);
        inv = 1.0f / sqrtf(10000.0f - camState.m10 * camState.m10);
        ny = c * camState.m10 + s * (10000.0f - camState.m10 * camState.m10) * inv;
        if (ny >= -98.0f && ny <= 98.0f) {
            nx = c * camState.m0C - s * camState.m0C * camState.m10 * inv;
            nz = c * camState.m14 - s * ny * camState.m14 * inv;
            camState.m10 = ny;
            camState.m14 = nz;
            camState.m0C = nx;
        }
    }
    rate = 2.0f;
    camState.m0C += camState.mA4;
    camState.m10 += camState.mA8;
    camState.m14 += camState.mAC;
    if (getMenuDirsHeld() & 0x10) {
        rate = 1.0f;
    }
    if (getMenuDirsHeld() & 8) {
        camState.m68 -= rate;
    }
    if (getMenuDirsHeld() & 4) {
        camState.m68 += rate;
    }
    if (getButtonsPressed() & 0x2000) {
        fireWeapon(0x19);
    }
    {
        s32 w = camTracks[camState.m96].w;
        if (camState.m68 > (w >> 16)) {
            camState.m68 = w >> 16;
        }
        if (camState.m68 < (s16) w) {
            camState.m68 = (s16) w;
        }
    }
    camState.m60 = camState.m68;
    camState.m70 = (camState.m68 + 7.0f) / 62.0f;
    set_yaw();
}

