#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setObjLinkedSlot();
void updateCameraShake();
s32 getPlayer();
f32 wrapAngleDeg(f32);
s32 beginCameraTransition();
s32 updateFollowCam();
s32 snapCameraToTarget();
s32 updateObjCam();
f32 atan2Rad(f32, f32);
s32 guLookAtF(void *, s32, s32, s32, f32, f32, f32, s32, f32, s32);
s32 guMtxF2L();
s32 osWritebackDCache();
extern f64 kPiDoubleUpdateCameraView;
extern f64 kAngle270DoubleUpdateCameraView;
extern char camMtxBuf[];
extern f32 camState;
extern f32 camPosY;
extern f32 camPosZ;
extern s32 scriptPointX;
extern s32 scriptPointY;
extern s32 scriptPointZ;
extern f32 camYaw;
extern s16 scriptValue;
extern u16 camMode;
extern u8 camMtxSide;
extern u8 camObjFollowFlag;
extern f32 viewOrigin;
extern s32 viewOriginY;
extern f32 viewOriginZ;
extern s32 camFollowObj;

/* Runs the camera mode update picked by camMode, then, if the camera moved, rebuilds the view matrix into the other half of camMtxBuf and flips camMtxSide. */ void updateCameraView(void) {
    u8 moved = 0;
    void *mtxBase;
    u8 *sidePtr;

    if ((camMode & 0x400) && ((u16) camMode < 0x800U)) {
        beginCameraTransition();
        camYaw = wrapAngleDeg((f32) (((f64) (atan2Rad(viewOriginZ - camPosZ, camState - viewOrigin) * 180.0f) / kPiDoubleUpdateCameraView) + kAngle270DoubleUpdateCameraView));
        moved = 1;
    } else if (camMode & 0x100) {
        if ((u16) camMode < 0x200U) {
            updateFollowCam();
            setObjLinkedSlot(getPlayer(), 0xFF);
            moved = 1;
        } else {
            goto block_7;
        }
    } else {
block_7:
        if ((camMode & 0x80) && ((u16) camMode < 0x100U)) {
            snapCameraToTarget();
            moved = 1;
        } else if ((camMode & 0x20) && ((u16) camMode < 0x40U)) {
            if (!(camMode & 8) || (camFollowObj == getPlayer())) {
                updateFollowCam();
                moved = 1;
            }
        } else {
            if (camMode == 0) {
                if (camObjFollowFlag != 0) {
                    updateObjCam(scriptValue, scriptPointX, scriptPointY, scriptPointZ);
                    moved = 1;
                }
            }
        }
    }
    if (moved) {
        updateCameraShake();
        { const s32 *D_800BABA8_ptr = &viewOriginY; guLookAtF(camMtxBuf, *(s32 *) &viewOrigin, *D_800BABA8_ptr, *(s32 *) &viewOriginZ, camState, camPosY, camPosZ, 0, 1.0f, 0); }
        mtxBase = camMtxBuf + 0x40;
        guMtxF2L(camMtxBuf, (camMtxSide << 6) + mtxBase);
        osWritebackDCache((camMtxSide << 6) + mtxBase, 0x40);
    }
    sidePtr = &camMtxSide;
    *sidePtr ^= 1;
}
