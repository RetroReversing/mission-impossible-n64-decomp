#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_800AD240 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A240 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D290 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80274818 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guNormalize in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to guNormalize in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to guNormalize in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006F780 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guNormalize in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to guNormalize in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guNormalize in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087490 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guNormalize in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #347892351140 in project #81; rechecked locally. */
/* Same-name source lead: guNormalize in V-RALLY-PAL; verified ROM source. Destination verification required. */
f32 sqrtf(f32);

/* Scales the vector (x, y, z) in place to unit length. */
/* Scales the vector (vecX, vecY, vecZ) in place to unit length. */ void guNormalize(f32 *vecX, f32 *vecY, f32 *vecZ) {
    f32 vx;
    f32 vy;
    f32 vz;
    f32 inv_len;

    vx = *vecX;
    vy = *vecY;
    vz = *vecZ;
    inv_len = 1.0f / sqrtf((vx * vx) + (vy * vy) + (vz * vz));
    *vecX *= inv_len;
    *vecY *= inv_len;
    *vecZ *= inv_len;
}

