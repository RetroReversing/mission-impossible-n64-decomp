#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void applyCameraMode(void);
extern f32 viewOrigin, viewOriginY, viewOriginZ, savedViewX, savedViewY, savedViewZ, viewFovDeg;
extern u16 camMode;
extern u8 camUseOverride;
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }
typedef struct { s32 m0; s32 m4; } Act;
void setObjLinkedSlot(void *, s32); void setCamPathResetFlag(void); void clearCameraMode(s32);
typedef struct { Act *a, *b; s32 c; } R70; extern R70 camTargets; extern s32 camTransMode; extern s8 camNeedsUpdate;

/* Sets the camera's two target actors (from, to) and the transition mode, saving the current view origin first when the camera mode changes. */
void setCameraTargets(s16 mode, Act *from, Act *to) {
    u16 *modePtr;
    if (camMode < 4 || pred_a() || pred_b()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
    if ((camMode & 0x40) && camMode < 0x80) {
        setCamPathResetFlag();
    }
    modePtr = &camMode;
    if (*modePtr & 0x800) {
        mode &= ~2;
        clearCameraMode(0x800);
    }
    if ((*modePtr & 0x400) && *modePtr < 0x800) {
        setObjLinkedSlot(camTargets.a, 0xFF);
        setObjLinkedSlot(camTargets.b, 0xFF);
        if (camTransMode & 8) {
            s32 newMode = mode;
            if (newMode == 4) {
                camTransMode = 0xC;
            } else {
                camTransMode = newMode & ~2;
            }
        } else {
            camTransMode = mode;
        }
    } else {
        camTransMode = mode;
    }
    camTargets.a = from;
    { u16 *p = &camMode; *p |= 0x400; }
    camTargets.c = from->m4;
    camTargets.b = to;

    setObjLinkedSlot(from, 0xFF);
    setObjLinkedSlot(to, 0xFF);
    camNeedsUpdate = 1;
    applyCameraMode();
}
