#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern f32 savedViewX;
extern f32 savedViewY;
extern f32 savedViewZ;
extern u16 camMode;
extern f32 viewOrigin;
extern f32 viewOriginY;
extern f32 viewOriginZ;
extern u8 camUseOverride;

static inline u8 camModeIs20to21(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 camModeIsBit3Free(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }

/* Keeps a copy of the view origin when the camera is in a mode that needs it: any mode
 * below 4, modes 0x20-0x21, or a bit-3 mode below 0x10 with no override set. */
void camSaveViewOrigin(void) {
    u16 *flags = &camMode;

    if (*flags < 4 || camModeIs20to21() || camModeIsBit3Free()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
}
