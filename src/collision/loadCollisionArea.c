#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void *loadBank(s32, s32);
extern s32 currentActor;
extern s16 scriptVar;
extern s32 collisionBank;
extern s32 collisionBoxes;
extern s32 *areaBoxLists;
extern s8 shotFromPlayerFlag;
extern s8 mainThreadStack;
extern s32 rangeSquared;
extern s32 shooterValueSq;
extern f32 aimRange;

/* Loads collision bank 9 for the current area and rebases its internal offsets: the area box list pointers and the
 * box table pointer are turned into real addresses. Also resets the collision state and the timing constants. */
void loadCollisionArea(s32 arg0) {
    s16 i;
    s32 *arr;
    s32 *temp;
    s32 *g;
    s32 *p;

    currentActor = -1;
    scriptVar = 4;
    temp = loadBank(arg0, 9);
    p = &collisionBank;
    *p = (s32) temp;
    areaBoxLists = temp + 3;
    g = (s32 *) collisionBank;
    collisionBoxes = (s32) temp + g[2];
    arr = areaBoxLists;    i = 0;
    if (g[0] > 0) {
        do {
            *arr = *p + *arr;
            i++;
            arr++;
        } while (i < ((s32 *) collisionBank)[0]);
    }
    shotFromPlayerFlag = 0;
    mainThreadStack = 0;
    rangeSquared = 0xF4240;
    shooterValueSq = 0x3D090;
    aimRange = 3000.0f;
}
