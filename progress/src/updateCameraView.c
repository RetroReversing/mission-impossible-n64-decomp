void func_800040A0();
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
extern f64 D_80091538;
extern f64 D_80091540;
extern char camMtxBuf[];
extern f32 camState;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern s32 D_800BAB30;
extern s32 D_800BAB34;
extern s32 D_800BAB38;
extern f32 camYaw;
extern s16 D_800BAB58;
extern u16 camMode;
extern u8 camMtxSide;
extern u8 D_800BAB8B;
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
        camYaw = wrapAngleDeg((f32) (((f64) (atan2Rad(viewOriginZ - D_800BAB14, camState - viewOrigin) * 180.0f) / D_80091538) + D_80091540));
        moved = 1;
    } else if (camMode & 0x100) {
        if ((u16) camMode < 0x200U) {
            updateFollowCam();
            func_800040A0(getPlayer(), 0xFF);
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
                if (D_800BAB8B != 0) {
                    updateObjCam(D_800BAB58, D_800BAB30, D_800BAB34, D_800BAB38);
                    moved = 1;
                }
            }
        }
    }
    if (moved) {
        updateCameraShake();
        { const s32 *D_800BABA8_ptr = &viewOriginY; guLookAtF(camMtxBuf, *(s32 *) &viewOrigin, *D_800BABA8_ptr, *(s32 *) &viewOriginZ, camState, D_800BAB10, D_800BAB14, 0, 1.0f, 0); }
        mtxBase = camMtxBuf + 0x40;
        guMtxF2L(camMtxBuf, (camMtxSide << 6) + mtxBase);
        osWritebackDCache((camMtxSide << 6) + mtxBase, 0x40);
    }
    sidePtr = &camMtxSide;
    *sidePtr ^= 1;
}
