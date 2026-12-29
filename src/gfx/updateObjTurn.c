#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setObjHeading(void *, f32);
s32 objClearFlags(void *, s32);
extern s32 objFrameTime;

/* Advances an object's timed turn by the frames elapsed since it started: sets its heading from the turn rate, or snaps it to the target heading and stops the turn when the time runs out. */ void updateObjTurn(u8 *obj) {
    s32 startTime;
    s32 var_v1;
    s32 elapsed;
    u16 remaining;

    startTime = *(s32 *)(obj + 0x4C);
    if (startTime != 0) {
        elapsed = objFrameTime - startTime;
    } else {
        elapsed = 1;
    }
    remaining = *(u16 *)(obj + 0x32);
    if (elapsed >= (s32)remaining) {
        setObjHeading(obj, *(f32 *)(obj + 0x48));
        *(f32 *)(obj + 0x48) = 0.0f;
        *(f32 *)(obj + 0x40) = 0.0f;
        *(u16 *)(obj + 0x32) = 0;
        objClearFlags(obj, 4);
        return;
    }
    *(u16 *)(obj + 0x32) = (u16)(remaining - elapsed);
    setObjHeading(obj, *(f32 *)(obj + 0x44) + (*(f32 *)(obj + 0x40) * (f32)elapsed));
}

