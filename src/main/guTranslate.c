#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to guTranslate in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E654 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A5194 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800093E4 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000AED4 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AA924 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800477E4 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097134 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D36E4_code_800CAE6C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069754 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C064 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D874 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061004 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8007BDF0 in PENNY RACERS (matched), with its names changed by decompdecomp */
void guMtxIdentF(f32 *);
void guMtxF2L(f32 *, void *);

void guTranslate(void *arg0, f32 arg1, f32 arg2, f32 arg3)
{
    f32 mtx[4][4];
    f32 *m;

    m = &mtx[0][0];
    guMtxIdentF(m);
    m[12] = arg1;
    m[13] = arg2;
    m[14] = arg3;
    guMtxF2L(m, arg0);
}

