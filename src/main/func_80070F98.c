#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_8004D10C in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E76C in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093048 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C658 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BED0C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B92C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D8BC in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088CB8 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BA4C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073FF8 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089758 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800673AC in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D3A8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019D508 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CFC98 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FD10C in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in approxSpecialFunc in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern f64 D_80092F88;
extern f64 D_80092F90;
extern f64 D_80092F98;
extern f64 D_80092FA0;
extern f64 D_80092FA8;
extern f64 D_80092FB0;
extern f64 D_80092FB8;
extern f64 D_80092FC0;
extern f64 D_80092FC8;
extern f64 D_80092FD0;
extern f64 D_80092FD8;
extern f64 D_80092FE0;
extern f64 D_80092FE8;
extern f64 D_80092FF0;
/* Approximates a special function of x with polynomials: returns 1 at x == 0, a degree-6 polynomial
 * in x for x > 0, and 1 / (degree-6 polynomial in |x|) for x < 0. */
/* Polynomial approximation of a special function: 1 at x == 0, a degree-6 polynomial for x > 0, and 1 / polynomial(|x|) for x < 0. */ f32 func_80070F98(f32 x)
{
  f32 xQuad;
  f32 xSq;
  if (x == 0.0f)
  {
    return 1.0f;
  }
  if (x > 0.0f)
  {
    xSq = x * x;
    return x * D_80092FC0 + D_80092FE0 + xSq * D_80092FC8 + (xSq * x) * D_80092FD0
         + (xSq * xSq) * D_80092FD8 + ((xSq * xSq) * x) * D_80092FE8 + ((xSq * xSq) * xSq) * D_80092FF0;
  }
  x = -x;
  xSq = x * x;
  xQuad = xSq * xSq;
  return D_80092FA8 / (x * D_80092F88 + D_80092FA8 + xSq * D_80092F90 + (xSq * x) * D_80092F98
         + xQuad * D_80092FA0 + (xQuad * x) * D_80092FB0 + (xQuad * xSq) * D_80092FB8);
}

