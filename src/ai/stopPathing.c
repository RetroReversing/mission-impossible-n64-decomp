#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 playAnim(void *, s32, s32, s32);

/* Stops path following: if the path is idle, switches the owner's actor from its current animation to the rest animation, then clears the path's target to 0xFFFF. */
void stopPathing(void *owner, void *path) {
    s32 curAnim;
    s32 restAnim;
    void *actor;
    u8 *actorData;

    if (*(s32 *)((u8 *)path + 0x24) == -1) {
        actorData = *(u8 **)((u8 *)owner + 4);
        if (*(u16 *)(actorData + 0x62) != 0) {
            restAnim = *(u16 *)(actorData + 0x8C);
        } else {
            restAnim = *(u16 *)(actorData + 0x6C);
        }
        curAnim = *(s32 *)((u8 *)path + 0x20);
        if (curAnim != restAnim) {
            actor = *(void **)((u8 *)owner + 4);
            if (actor != NULL) {
                playAnim(actor, curAnim, 1, 0xA);
            }
            *(s32 *)((u8 *)path + 0x24) = restAnim;
        }
    }
    *(u16 *)((u8 *)path + 0x12) = 0xFFFF;
    *(u16 *)((u8 *)path + 0x10) = 0xFFFF;
}
