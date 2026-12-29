#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to guScale in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C910 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4F20 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800094C0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000AC60 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047570 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80274928 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096EC0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AA6B0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021C90 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067FD0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007BDF0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D600 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F110 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049EE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void guMtxIdentF(f32 *);
void guMtxF2L(f32 *, void *);

/* Builds a scale matrix from x, y, z and writes it to mtx as a fixed-point Mtx. */ void guScale(void *mtx, f32 x, f32 y, f32 z)
{
    f32 mtxF[4][4];
    f32 *m;

    m = &mtxF[0][0];
    guMtxIdentF(m);
    m[0] = x;
    m[5] = y;
    m[10] = z;
    m[15] = 1.0f;
    guMtxF2L(m, mtx);
}

