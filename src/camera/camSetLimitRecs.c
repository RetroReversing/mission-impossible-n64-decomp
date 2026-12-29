#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void applyCameraMode(void);
extern f32 viewOrigin, viewOriginY, viewOriginZ, savedViewX, savedViewY, savedViewZ;
extern u16 camMode;
extern u8 camUseOverride;
typedef struct { s32 unk0; s32 unk4; } Act;
extern Act *camLimitRecs;
extern s32 camLimitRecSize;
extern s16 camLimitParam;
extern s8 camLimitActive;
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }
/* Saves the view origin when the camera mode needs it, then stores the limit records and parameter and reapplies the camera mode. */ void camSetLimitRecs(Act *recs, s16 limit) {
    if (camMode < 4 || pred_a() || pred_b()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
{ u16 *p = &camMode; *p |= 0x800; }
camLimitRecs = recs;
camLimitRecSize = *(s32 *)((s8 *)recs + 4);
camLimitParam = limit;
camLimitActive = 1;
    applyCameraMode();
}

