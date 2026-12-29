#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 startCameraPathTo(s16 a, s16 b, s16 c, s16 d, s32 e);
s16 scriptStackTop(s32 a, s32 b);

/* Script command: starts a camera path. Takes the path time, the start point (x, y, z) and
 * the yaw in degrees from the script stack, in that order. */
void scriptStartCameraPath(s32 arg0, s32 scriptCtx)
{
    s32 pathTime;
    s32 posX;
    s32 posY;
    s32 posZ;

    pathTime = scriptStackTop(scriptCtx, 2);
    posX = scriptStackTop(scriptCtx, 3);
    posY = scriptStackTop(scriptCtx, 4);
    posZ = scriptStackTop(scriptCtx, 5);
    startCameraPathTo(pathTime, posX, posY, posZ, (s32) scriptStackTop(scriptCtx, 6));
}
