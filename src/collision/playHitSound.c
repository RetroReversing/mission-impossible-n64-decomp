#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getFrameCount(void);
s32 playSoundAt(s32, void *, s32);
s32 randomU16(void);

/* Plays a random hit sound from the actor and stores its hit reaction timer and type. */ void playHitSound(void *actor, s32 reactTime, s16 reactType) {

    playSoundAt((getFrameCount() & 1) ? 0x12 : 0x13, actor, 0);
    switch (randomU16() & 3) {
    case 0:
        playSoundAt(0x2c, actor, 0);
        break;
    case 1:
        playSoundAt(0x35, actor, 0);
        break;
    case 2:
        playSoundAt(0x36, actor, 0);
        break;
    default:
        playSoundAt(0x37, actor, 0);
        break;
    }
    *(s16 *) ((u8 *) actor + 0x7C) = reactType;
    *(s32 *) ((u8 *) actor + 0x64) = reactTime;
}

