#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void applyCameraMode(void);
extern f32 viewOrigin, viewOriginY, viewOriginZ, savedViewX, savedViewY, savedViewZ, viewFovDeg;
extern u16 camMode;
extern u8 camUseOverride;
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }
void setRadarTarget(s16, s16, s32); void setMenuFlags(s32);
extern s16 camTrackIdx;
typedef struct { u8 pad[8]; f32 value; } CamFrac;
typedef struct { f32 x, y, z; u8 pc[0x10]; s32 w; u8 p20[0xC]; } CamTrack;
extern CamTrack camTracks[];

/* Starts camera track trackId (offset by 5 in camTracks): points the radar at the track's
 * x/z, saves the current view origin when the mode allows it, sets camMode bit 0x40, loads
 * the track's fixed-point value into viewFovDeg, then updates the camera. */
void setCameraTrack(s16 trackId) {
    camTrackIdx = trackId + 5;
    if (trackId == 6) {
        setRadarTarget(camTracks[camTrackIdx].x, camTracks[camTrackIdx].z, 3);
    } else {
        setRadarTarget(camTracks[camTrackIdx].x, camTracks[camTrackIdx].z, 2);
    }
    if (camMode < 4 || pred_a() || pred_b()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
    {
        u16 *p = &camMode;
        if (*p < 0x40) {
            setMenuFlags(1);
        }
        *p |= 0x40;
    }
    (*(CamFrac *)&viewFovDeg).value = camTracks[camTrackIdx].w >> 16;
    (*(CamFrac *)&viewFovDeg).value = ((*(CamFrac *)&viewFovDeg).value - (camTracks[camTrackIdx].w - ((s32) (*(CamFrac *)&viewFovDeg).value << 16))) / 2.0f;
    applyCameraMode();
}
