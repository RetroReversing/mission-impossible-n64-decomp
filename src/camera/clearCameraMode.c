#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3F;
typedef struct { Vec3F at; u8 pad0C[0x8C]; Vec3F eye; } CamView;
typedef struct { u16 *a; u16 *b; } CamPath;
typedef struct { s32 unk0; s32 unk4; } Act;
extern CamPath *D_80086280;
extern f64 D_80091350;
extern f64 D_80091358;
extern u16 camFlags;
extern u16 D_800BAB0A;
extern f32 camState, D_800BAB10, D_800BAB14;
extern CamView cameraState;
extern f32 D_800BAB48;
extern u16 camMode;
extern u8 D_800BAB8C;
extern s16 D_800BAB94;
extern f32 viewOrigin, D_800BABA8, viewOriginZ;
extern Act *D_800BAC44;
extern Act *D_800BAC70;
extern Act *D_800BAC74;
extern u8 D_800BAD1A;
void func_800040A0(Act *, s32);
void func_8001066C(void);
void func_80012520(s32, s16, f32 *, f32 *, f32 *);
void func_80012AE4(void);
void func_800166C4(void);
void func_8003A670(s32);
void func_8003A688(void);
f32 atan2Rad(f32, f32);
f32 wrapAngleDeg(f32);
void taskPoolFree(CamPath *);
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }

/* Clears camera mode bit(s) arg0 and runs each mode's exit work: for the path-camera bit, snaps the eye and look points to the path's ends and frees the path; stops the related camera tasks; and chains to clearing the 0x800 bit when 0x400 is cleared with it unset. */ /* Clears camera mode bit(s) arg0 and runs each mode's exit work: restores the path camera's start and end points, stops the path's camera tasks, and recomputes the view when the last mode is cleared. */ void clearCameraMode(u16 arg0) {
    u16 *modePtr = &camMode;
    if ((*modePtr & arg0) || (arg0 == 0x400 && (*(s32 *)modePtr & 0x0C000000) == 0x08000000)) {
        if ((*modePtr & 0x40) && *modePtr < 0x80) {
            if (arg0 == 0x40) {
                func_8003A688();
            }
        }
        if (arg0 == 0x4000) {
            if (D_80086280 != NULL) {
                func_80012520(0, *D_80086280->a - 1, &cameraState.eye.x, &cameraState.eye.y, &cameraState.eye.z);
                func_80012520(1, *D_80086280->b - 1, &cameraState.at.x, &cameraState.at.y, &cameraState.at.z);
                viewOrigin = cameraState.eye.x;
                D_800BABA8 = cameraState.eye.y;
                viewOriginZ = cameraState.eye.z;
                camState = cameraState.at.x;
                D_800BAB10 = cameraState.at.y;
                D_800BAB14 = cameraState.at.z;
                D_800BAB48 = wrapAngleDeg(atan2Rad(cameraState.eye.z - cameraState.at.z, cameraState.at.x - cameraState.eye.x) * 180.0f / D_80091350 + D_80091358);
                taskPoolFree(D_80086280);
            }
            D_80086280 = NULL;
        }
        if (arg0 == 0x400) {
            if (D_800BAB8C == 0) {
                func_800040A0(D_800BAC70, 0xFF);
                func_800040A0(D_800BAC74, 0xFF);
            } else {
                func_8001066C();
            }
        }
        if (arg0 == 0x400 && !(camMode & 0x400)) {
            clearCameraMode(0x800);
            return;
        }
        if (arg0 == 0x80) {
            u16 *flagsPtr = &D_800BAB0A;
            if (*flagsPtr & 1) {
                *flagsPtr &= ~1;
            }
        }
        {
            u16 *clearedModePtr = &camMode;
            *clearedModePtr &= ~arg0;
            if ((*clearedModePtr & 0x40) && *clearedModePtr < 0x80) {
                if (arg0 > 0x40) {
                    func_8003A670(1);
                }
            }
        }
        if ((arg0 == 0x400 && camMode < 0x800) || (arg0 == 0x200 && camMode < 0x400)) {
            D_800BAB94 = -1;
        }
        if (arg0 == 0x800) {
            func_800040A0(D_800BAC44, 0xFF);
        }
        { u16 *modeRef = &camMode; if (*modeRef < 4 || pred_a() || pred_b()) {
            if (!(camFlags & 1)) {
                func_80012AE4();
            }
        }
        }func_800166C4();
    }
}

