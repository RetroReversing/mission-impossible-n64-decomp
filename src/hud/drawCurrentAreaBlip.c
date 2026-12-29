#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

s32 testPlayerFlag(s32);
u16 getCurWeaponId(void);
void setBlipPos(s16, s16, s16);
void radarGetBlipPos(s16, u16 *, u16 *);
void getAimOffset(u16 *);
void radarLoadBlip(s16);
void radarCenterBlip(s16);
void drawBlip(s32, s16, s32);

/* Picks the blip icon for the current area code and, if there is one, draws it at the player's position on the map. */ void drawCurrentAreaBlip(s32 layer) {
    u16 myPos[2];
    u16 offset[2];
    s16 blipId;
    u32 areaCode;

    blipId = -1;
    areaCode = getCurWeaponId() & 0xFFFF;
    switch (areaCode) {
    case 0xB:
    case 0xC:
        blipId = 0xD7;
        break;
    case 0x1F:
    case 0x24:
    case 0x27:
        blipId = 0x7D;
        break;
    case 0x0:
    case 0x1:
    case 0x2:
    case 0x2D:
    case 0x34:
    case 0x36:
        blipId = 0xD6;
        break;
    default:
        if (testPlayerFlag(0x80000) & 0xFF) {
            blipId = 0xD8;
        }
        break;
    }
    if (blipId != -1) {
        getAimOffset(myPos);
        radarLoadBlip(blipId);
        radarCenterBlip(blipId);
        radarGetBlipPos(blipId, offset, &offset[1]);
        setBlipPos(blipId, (s16)(myPos[0] - offset[0] + 2), (s16)(myPos[1] - offset[1] - 1));
        drawBlip(layer, blipId, 0xFF);
    }
}

