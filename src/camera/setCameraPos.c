#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern f32 cameras;
extern f32 D_8009C474;
extern f32 camOffsetZ;

/* Sets the position of camera cam: its x, y and z are the first three floats of its 0x168-byte record in the camera table. */
void setCameraPos(s32 cam, s32 x, s32 y, s32 z) {
    s32 temp_v1;

    temp_v1 = (cam & 0xFFFF) * 0x168;
    *((f32 *)((s8 *)&cameras + temp_v1)) = (f32) x;
    *((f32 *)((s8 *)&D_8009C474 + temp_v1)) = (f32) y;
    *((f32 *)((s8 *)&camOffsetZ + temp_v1)) = (f32) z;
}

