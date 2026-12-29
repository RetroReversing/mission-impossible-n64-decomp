#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 testPlayerFlag(s32);
s32 getPlayer(void);

/* Gets an actor's collision bounds: half-sizes in ext (x, top y, z) and the bottom height in bottom. The player's body points padded by 20 are used when flag 0x100000 is set; otherwise the body's stored sizes. */ void getActorBounds(void *actor, void *ext, f32 *bottom, f32 radius) {
    f32 bounds[6];
    f32 px;
    f32 py;
    f32 pz;
    s16 y3;
    s16 y4;
    u8 *ptEnd;
    u8 *body;

    body = *(u8 **)((u8 *)actor + 4);
    if (actor == (void *)getPlayer()) {
        if (testPlayerFlag(0x100000) & 0xFF) {
            u8 *pt;
            { pt = body; }
            bounds[0] = *(f32 *)((u8 *)actor + 0x18) - 20.0f;
            bounds[1] = *(f32 *)((u8 *)actor + 0x1C) - 20.0f;
            bounds[2] = *(f32 *)((u8 *)actor + 0x20) - 20.0f;
            bounds[3] = *(f32 *)((u8 *)actor + 0x18) + 20.0f;
            bounds[4] = *(f32 *)((u8 *)actor + 0x1C) + 20.0f;
            ptEnd = body + 0x1E;
            bounds[5] = *(f32 *)((u8 *)actor + 0x20) + 20.0f;
            loop_0: {
                px = (f32)*(s16 *)(pt + 0x18);
                if (px < bounds[0]) {
                    bounds[0] = px;
                } else if (bounds[3] < px) {
                    bounds[3] = px;
                }
                py = (f32)*(s16 *)(pt + 0x1A);
                if (py < bounds[1]) {
                    bounds[1] = py;
                } else if (bounds[4] < py) {
                    bounds[4] = py;
                }
                pz = (f32)*(s16 *)(pt + 0x1C);
                if (pz < bounds[2]) {
                    bounds[2] = pz;
                } else if (bounds[5] < pz) {
                    bounds[5] = pz;
                }
                pt += 6;
            } if ((s32)pt < (s32)ptEnd) { goto loop_0; }
            *(f32 *)((u8 *)ext + 0) = (bounds[3] - bounds[0]) / 2.0f;
            *bottom = bounds[1];
            *(f32 *)((u8 *)ext + 4) = bounds[4];
            *(f32 *)((u8 *)ext + 8) = (bounds[5] - bounds[2]) / 2.0f;
            return;
        }
        *(f32 *)((u8 *)ext + 8) = radius;
        *(f32 *)((u8 *)ext + 0) = 35.0f;
        *(f32 *)((u8 *)ext + 4) = (f32)((f32)*(s16 *)(body + 0x1A) + 20.0f);
        y3 = *(s16 *)(body + 0x2C);
        y4 = *(s16 *)(body + 0x32);
        if (y3 < y4) {
            *bottom = (f32)y3;
            return;
        }
        *bottom = (f32)y4;
    } else {
        *(f32 *)((u8 *)ext + 8) = radius;
        *(f32 *)((u8 *)ext + 0) = radius;
        *bottom = (f32)*(s16 *)(body + 0x38);
        *(f32 *)((u8 *)ext + 4) = (f32)*(s16 *)(body + 0x3E);
    }
}

