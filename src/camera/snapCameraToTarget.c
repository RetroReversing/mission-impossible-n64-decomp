#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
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

void setObjLinkedSlot();
void clearPlayerFlags();
s32 testPlayerFlag();
f32 wrapAngleDeg(f32); /* matched callee */
void *getPlayer();
f32 atan2Rad(f32, f32);                        /* extern */
s32 rotateVec2Deg(f32, void *, void *);         /* extern */
extern f64 kPiDoubleSnapCamera;
extern f64 kAngle270DoubleSnapCamera;
extern f32 camState;
extern f32 camPosY;
extern f32 camPosZ;
extern f32 camYaw;
extern char viewFovDeg[];
extern f32 scriptFloatReg;
extern f32 viewDist;
extern f32 viewOrigin;
extern f32 viewOriginY;
extern f32 viewOriginZ;
extern void *camTargetObj;
extern f32 camTargetX;
extern f32 camTargetY;
extern f32 camTargetZ;
extern f32 camTargetLo;
extern f32 camTargetType;
extern f32 camTargetHi;

/* Snaps the camera behind the current target: resets the view offsets and sets the camera yaw to face away from the view origin. */ void snapCameraToTarget(void) {
    { clearPlayerFlags(4);
    if (!(testPlayerFlag(0x100000) & 0xFF)) {
        setObjLinkedSlot(getPlayer(), 0xFF);
    }
    M2C_FIELD(viewFovDeg, f32 *, 0) = (f32) scriptFloatReg;
    M2C_FIELD(viewFovDeg, f32 *, -0x54) = (f32) camTargetLo;
    camPosY = camTargetType;
    M2C_FIELD(viewFovDeg, f32 *, -0x4C) = (f32) camTargetHi;
    viewDist = (scriptFloatReg + 7.0f) / 62.0f;
    rotateVec2Deg(M2C_FIELD(camTargetObj, f32 *, 0x44), viewFovDeg - 0x54, viewFovDeg - 0x4C);
    M2C_FIELD(viewFovDeg, f32 *, -0x54) += M2C_FIELD(camTargetObj, f32 *, 0x18);
    camPosY += M2C_FIELD(camTargetObj, f32 *, 0x1C);
    M2C_FIELD(viewFovDeg, f32 *, -0x4C) += M2C_FIELD(camTargetObj, f32 *, 0x20);
    M2C_FIELD(viewFovDeg, f32 *, 0x44) = (f32) camTargetX;
    viewOriginY = camTargetY;
    M2C_FIELD(viewFovDeg, f32 *, 0x4C) = (f32) camTargetZ;
    rotateVec2Deg(M2C_FIELD(camTargetObj, f32 *, 0x44), viewFovDeg + 0x44, viewFovDeg + 0x4C);
    M2C_FIELD(viewFovDeg, f32 *, 0x44) += M2C_FIELD(camTargetObj, f32 *, 0x18);
    do { viewOriginY += M2C_FIELD(camTargetObj, f32 *, 0x1C); M2C_FIELD(viewFovDeg, f32 *, 0x4C) += M2C_FIELD(camTargetObj, f32 *, 0x20); } while (0);
    }
    camYaw = wrapAngleDeg((f32) (((f64) (atan2Rad(viewOriginZ - camPosZ, camState - viewOrigin) * 180.0f) / kPiDoubleSnapCamera) + kAngle270DoubleSnapCamera));
}


