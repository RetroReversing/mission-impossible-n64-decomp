#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } Act;
typedef struct { Act *act; s32 u4; s32 w8; f32 x, y, z; f32 lo, dir, hi; s16 h24; s8 b26; s32 w28; } Rec;
extern Rec camLimitRecs[];
f32 wrapAngleDeg(f32);
/* Adds a camera limit record for an actor: its position and the allowed angle range (stored low to high with a direction), plus clamp values, in the next free slot. */ void addCamAngleLimit(Act *actor, s16 posX, s16 posY, s16 posZ, s16 angleA, s16 angleB, s16 arg6, s16 arg7, s16 arg8) {
    s16 a, b;
    s16 i = arg8 + 5;
    
    camLimitRecs[i].act = actor;
    camLimitRecs[i].w8 = actor->unk4;
    camLimitRecs[i].x = posX;
    camLimitRecs[i].y = posY;
    camLimitRecs[i].z = posZ;
    a = wrapAngleDeg(angleA - 180.0f);
    b = wrapAngleDeg(angleB - 180.0f);
    if (a < b) {
        camLimitRecs[i].lo = a;
        camLimitRecs[i].hi = b;
        camLimitRecs[i].dir = 1.0f;
    } else {
        camLimitRecs[i].lo = b;
        camLimitRecs[i].hi = a;
        camLimitRecs[i].dir = -1.0f;
    }
    if (arg7 > 55.0f) { arg7 = 55; }
    if (arg6 < 5.0f) { arg7 = 5; }
    camLimitRecs[i].w28 = (arg7 << 16) + arg6;
    camLimitRecs[i].h24 = 0;
    camLimitRecs[i].b26 = 1;
}

