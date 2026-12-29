#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 animBankIndex;
extern u8 animSpeedDouble;
extern s32 animAverages;
f32 getAnimBankValue(s32);

/* Speed of animation animId: its stored average, scaled by the current bank value when a bank is active, and doubled when animSpeedDouble is set. */
f32 getAnimSpeed(s32 animId) {
    f32 speed;

    speed = *(f32 *)(animAverages + ((animId & 0xFFFF) * 4));
    if (animBankIndex != 0) {
        speed *= getAnimBankValue(0);
    }
    if (animSpeedDouble != 0) {
        speed = speed + speed;
    }
    return speed;
}
