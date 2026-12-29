#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 objHasFlags(void *, s32);
extern u8 animSpeedDouble;

/* Resets an actor's task state for taskId and mode, unless the object's flags block it. Clears movement and timing fields and sets two target slots to -1 (none). */ void actorInitTask(void *obj, s16 taskId, s8 mode) {
    f32 timer;
    u16 noTarget;

    if (!(objHasFlags(*(void **)((s8 *)obj + 0xBC8), 1) & 0xFF)) {
        timer = (f32) animSpeedDouble + 1.0f;
        *(s32 *)((s8 *)obj + 0x68) = 0;
        *(s16 *)((s8 *)obj + 0x6C) = taskId;
        *(s32 *)((s8 *)obj + 0x78) = 0;
        *(s32 *)((s8 *)obj + 0x74) = 0;
        *(s16 *)((s8 *)obj + 0x7C) = 0;
        *(s16 *)((s8 *)obj + 0x7E) = 0;
        *(s8 *)((s8 *)obj + 0x6E) = 0;
        *(s8 *)((s8 *)obj + 0x6F) = mode;
        *(s16 *)((s8 *)obj + 0x80) = 0;
        *(s16 *)((s8 *)obj + 0x82) = 0;
        *(s16 *)((s8 *)obj + 0x84) = 0;
        *(s16 *)((s8 *)obj + 0x62) = 0;
        *(s16 *)((s8 *)obj + 0x64) = 0;
        noTarget = 0xFFFF;
        *(u16 *)((s8 *)obj + 0x8C) = noTarget;
        *(u16 *)((s8 *)obj + 0xAC) = noTarget;
        *(f32 *)((s8 *)obj + 0x70) = timer;
    }
}

