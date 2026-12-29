#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s16 scriptStackTop(void *, s32);
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s32 getFrameCount(void);
s32 setCameraSnapTarget(s16, s32, s16, s16, s16, s16, s16, s16, s32);
extern s32 osTvType;

/* Script command: starts a camera move to the named interactor. Args come off the script stack:
 * 2 is the move kind, 3 the interactor name, 4-9 the view values and 0xA the duration in frames
 * (-1 for none). The frame scale is 6 on NTSC and 5 on PAL. */
void scriptCamTransition(void *script, void *stack) {
    s32 target;
    s32 endFrame;
    target = getActor((void *) findInteractor(getInteractorList(*(char **) ((u8 *) script + 0xAC)), scriptStackTop(stack, 3)));
    
    if (scriptStackTop(stack, 0xA) != -1) {
        if (osTvType != 0) {
            endFrame = getFrameCount() + scriptStackTop(stack, 0xA) * 6;
        } else {
            endFrame = getFrameCount() + scriptStackTop(stack, 0xA) * 5;
        }
    } else {
        endFrame = -1;
    }
    setCameraSnapTarget(scriptStackTop(stack, 2), target, scriptStackTop(stack, 4), scriptStackTop(stack, 5), scriptStackTop(stack, 6), scriptStackTop(stack, 7), scriptStackTop(stack, 8), scriptStackTop(stack, 9), endFrame);
}
